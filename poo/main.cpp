#include "DtFecha.h"
#include "Vengador.h"
#include "DtLugar.h"
#include "DtTerrestre.h"
#include "DtEspacial.h"
#include "Lugar.h"
#include "Terrestre.h"
#include "Espacial.h"
#include "DtMision.h"
#include "DtVengador.h"
#include <iostream>
#define MAX_LUGARES 50
#define MAX_VENGADORES 50
using namespace std;

//COLECCIONES GLOBALES
struct Lugares {
  Lugar* l[MAX_LUGARES];
  int tope;
} colLugares;

struct Vengadores {
  Vengador* v[MAX_VENGADORES];
  int tope;
} colVengadores;

void agregarVengador(string nombre,int poder, DtFecha fechaN);
//OPERACION A
void menuAgregarVengador(){
  system("clear");
  cout << "__________________________" << endl;
  cout << "_____AGREGAR VENGADOR_____" << endl;
  string nombre;
  int poder, dia, mes, anio;
  cout << "NOMBRE: ";
  cin >> nombre;
  cout << "PODER: ";
  cin >> poder;
  cout << "FECHA NACIMIENTO" << endl;
  cout << "DIA: ";
  cin >> dia;
  cout << "MES: ";
  cin >> mes;
  cout << "ANIO: ";
  cin >> anio;
  DtFecha fecha = DtFecha(dia,mes,anio);
  try{
    agregarVengador(nombre,poder,fecha);
  } catch (invalid_argument& e) {
    cout << e.what() << endl;
    system("sleep 5");
  }
}
void agregarVengador(string nombre,int poder, DtFecha fechaN){
  int i=0;
  while(i<colVengadores.tope && colVengadores.v[i]->getNombre()!=nombre)
    i++;
  if(i==colVengadores.tope){
    Vengador* vengador = new Vengador(nombre,poder,fechaN);
    colVengadores.v[colVengadores.tope]=vengador;
    colVengadores.tope++;
  } else {
    throw invalid_argument("Ya existe un vengador con ese nombre!!");
  }
}

DtVengador** listarVengadores(int& cantVengadores);
//OPERACION B
void menuListarVengadores(){
  system("clear");
  cout << "_____LISTADO VENGADORES____" << endl;
  int cantVengadores;
  DtVengador** vengadores = listarVengadores(cantVengadores);
  for(int i=0;i<cantVengadores;i++)
    cout << *vengadores[i] << endl;
  cout << endl;
  system("sleep 5");
}
DtVengador** listarVengadores(int& cantVengadores){
  cantVengadores=colVengadores.tope;
  DtVengador** listado = new DtVengador*[cantVengadores];
  DtVengador* dtv;
  for(int i=0;i<colVengadores.tope;i++){
    dtv = new DtVengador(colVengadores.v[i]->getNombre(),
                         colVengadores.v[i]->getPoder(),
                         colVengadores.v[i]->getFechaNac(),
                         colVengadores.v[i]->getCantMisiones());
    listado[i]=dtv;
  }
  return listado;
}

void agregarLugar(DtLugar& lugar);
//OPERACION C
void menuAgregarLugar(){
  system("clear");
  cout << "_______________________" << endl;
  cout << "____AGREGAR LUGAR______" << endl;
  string nombre,pais;
  int dificultad,cantNaves,gema,tipo;
  TipoGema tipoGema;
  cout << "NOMBRE: ";
  cin >> nombre;
  cout << "GEMA?\n1.ALMA\n2.ESPACIO\n3.MENTE\n4.REALIDAD\n5.TIEMPO\n6.PODER\n7.NINGUNA\nOPCION: " << endl;
  cin >> gema;
  switch(gema){
    case 1: tipoGema=ALMA;
            break;
    case 2: tipoGema=ESPACIO;
            break;
    case 3: tipoGema=MENTE;
            break;
    case 4: tipoGema=REALIDAD;
            break;
    case 5: tipoGema=TIEMPO;
            break;
    case 6: tipoGema=PODER;
            break;
    case 7: tipoGema=NINGUNA;
            break;
  }
  cout << "DIFICULTAD: ";
  cin >> dificultad;
  cout << "TIPO?\n1.TERRESTRE\n2.ESPACIAL\nOPCION: ";
  cin >> tipo;
  DtTerrestre terrestre;
  DtEspacial espacial;
  switch (tipo){
    case 1: cout << "PAIS";
            cin >> pais;
            terrestre = DtTerrestre(nombre,tipoGema,dificultad,pais);
            agregarLugar(terrestre);
            break;
    case 2: cout << "CANT NAVES";
            cin >> cantNaves;
            espacial= DtEspacial(nombre,tipoGema,dificultad,cantNaves);
            agregarLugar(espacial);
            break;
  }
}
void agregarLugar(DtLugar& lugar){
  try {
    DtTerrestre& dtt = dynamic_cast<DtTerrestre&>(lugar);
    Terrestre* terrestre = new Terrestre(dtt.getNombre(),
                                         dtt.getGema(),
                                         dtt.getDificultad(),
                                         dtt.getPais());
    colLugares.l[colLugares.tope]=terrestre;
    colLugares.tope++;
  }catch(bad_cast){
    try{
      DtEspacial& dte = dynamic_cast<DtEspacial&>(lugar);
      Espacial* espacial = new Espacial(dte.getNombre(),
                                        dte.getGema(),
                                        dte.getDificultad(),
                                        dte.getCantNav());
      colLugares.l[colLugares.tope]=espacial;
      colLugares.tope++;
    }catch(bad_cast){

    }
  }
}

//DtFecha fecha1 = DtFecha(12,5,1993);
//DtFecha fecha2 = DtFecha(12,5,1993);

DtLugar** listarLugares(int& cantLugares);
//OPERACION D
void menuListarLugares(){
  system("clear");
  cout << "_______________________" << endl;
  cout << "____LISTAR LUGARES_____" << endl;
  int cantLugares;
  DtLugar** lugares = listarLugares(cantLugares);
  cout << cantLugares;
  for(int i=0;i<cantLugares;i++){
    DtTerrestre* terrestre = dynamic_cast<DtTerrestre*>(lugares[i]);
    if(terrestre!=NULL){
      cout << *terrestre << endl;
    } else {
      DtEspacial* espacial = dynamic_cast<DtEspacial*>(lugares[i]);
      if(espacial!=NULL)
        cout << *espacial << endl;
    }
  }
  cout << endl;
  system("sleep 5");
}
DtLugar** listarLugares(int& cantLugares){
  cantLugares=colLugares.tope;
  DtLugar** listado = new DtLugar*[cantLugares];
  for(int i=0;i<colLugares.tope;i++){
    if(Terrestre* t = dynamic_cast<Terrestre*>(colLugares.l[i])){
      DtTerrestre* dtt = new DtTerrestre(t->getNombre(),
                                         t->getGema(),
                                         t->getDificultad(),
                                         t->getPais());
      listado[i]=dtt;
    } else if (Espacial* e = dynamic_cast<Espacial*>(colLugares.l[i])){
      DtEspacial* dte = new DtEspacial(e->getNombre(),
                                       e->getGema(),
                                       e->getDificultad(),
                                       e->getCantNav());
      listado[i]=dte;
    }
  }
  return listado;
}

void agregarMision(string vengador,string lugar,DtFecha inicio,int puntos);
//OPERACION E
void menuAgregarMision(){
  system("clear");
  string vengador,lugar;
  int dia,mes,anio,puntos;
  cout << "_________________________"<< endl;
  cout << "____AGREGAR MISION_______" << endl;
  cout << "VENGADOR: ";
  cin >> vengador;
  cout << "LUGAR: ";
  cin >> lugar;
  cout << "PUNTOS: ";
  cin >> puntos;
  cout << "FECHA NACIMIENTO";
  cout << "DIA: ";
  cin >> dia;
  cout << "MES: ";
  cin >> mes;
  cout << "ANIO: ";
  cin >> anio;
  DtFecha inicio = DtFecha(dia,mes,anio);
  agregarMision(vengador,lugar,inicio,puntos);
}
void agregarMision(string vengador,string lugar,DtFecha inicio,int puntos){
  //PASO 1
  int i=0;
  while(colVengadores.v[i]->getNombre()!=vengador)
    i++;
  //PASO 2
  int j=0;
  while(colLugares.l[j]->getNombre()!=lugar)
    j++;
  //PASO 3
  Mision* m = new Mision(inicio,puntos,colLugares.l[j]);
  //PASO 4
  colVengadores.v[i]->agregarMision(m);
}

DtMision** misionesDeVengador(string vengador, int& cantMisiones);
//OPERACION F
void menuMisionesDeVengador(){
  system("clear");
  cout << "_______________________________" << endl;
  cout << "_____MISIONES DEL VENGADOR_____" << endl;
  string vengador;
  cout << "VENGADOR: ";
  cin >> vengador;
  int cantMisiones;
  DtMision** misiones = misionesDeVengador(vengador,cantMisiones);
  for(int i=0;i< cantMisiones;i++)
    cout << *misiones[i] << endl;
  cout << endl;
  system("sleep 5");
}
DtMision** misionesDeVengador(string vengador, int& cantMisiones){
  int i=0;
  while(colVengadores.v[i]->getNombre()!=vengador)
    i++;
  DtMision** misiones = colVengadores.v[i]->getDtMisiones();
  cantMisiones=colVengadores.v[i]->getCantMisiones();
  return misiones;
}

void eliminarMision(string vengador, DtFecha fecha);
//OPERACION G
void menuEliminarMision(){
  system("clear");
  cout << "__________________________" << endl;
  cout << "____ELIMINAR MISION_______" << endl;
  string vengador;
  int dia, mes, anio;
  cout << "VENGADOR: ";
  cin >> vengador;
  cout << "FECHA";
  cout << "\nDIA: ";
  cin >> dia;
  cout << "MES: ";
  cin >> mes;
  cout << "ANIO: ";
  cin >> anio;
  DtFecha fecha = DtFecha(dia,mes,anio);
  eliminarMision(vengador,fecha);
}
void eliminarMision(string vengador, DtFecha fecha){
  int i=0;
  while(colVengadores.v[i]->getNombre()!=vengador){
    i++;
  }
  colVengadores.v[i]->eliminarMisiones(fecha);
}

void menu(){
  system("clear");
  cout << "________________________________" << endl;
  cout << "_______AVENGERS_________________" << endl;
  cout << "1. Agregar Vengador" << endl;
  cout << "2. Listar Vengadores" << endl;
  cout << "3. Agregar Lugar" << endl;
  cout << "4. Listar Lugares" << endl;
  cout << "5. Agregar Mision a Vengador" << endl;
  cout << "6. Ver misiones e vengador" << endl;
  cout << "7. Eliminar mision de vengador" << endl;
  cout << "8. Salir" << endl;
  cout << "___________________________" << endl;
  cout << "OPCION: ";
}

int main(){
  colLugares.tope=0;
  colVengadores.tope=0;
  menu();
  int opcion;
  cin >> opcion;
  while(opcion!=8){
    switch(opcion){
      case 1: menuAgregarVengador();
              break;
      case 2: menuListarVengadores();
              break;
      case 3: menuAgregarLugar();
              break;
      case 4: menuListarLugares();
              break;
      case 5: menuAgregarMision();
              break;
      case 6: menuMisionesDeVengador();
              break;
      case 7: menuEliminarMision();
              break;
    }
    menu();
    cin >> opcion;
  }

}