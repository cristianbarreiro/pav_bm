#include <iostream>
#include <string>
#define MAX_MISIONES_ASIGNADAS 30
#define MAX_VENGADORES 50
#define MAX_MISIONES 50

using namespace std;

struct Fecha {
  int dia;
  int mes;
  int anio;
};

struct Mision {
  string nombre;
  Fecha fechaInicio;
  Fecha fechaFin;
};

struct Vengador {
  string nombre;
  Fecha fechaNacimiento;
  int poder;
  Mision misiones[MAX_MISIONES_ASIGNADAS];
  int cantMisiones;
};

struct Vengadores {
  Vengador v[MAX_VENGADORES];
  int tope;
} colVengadores;

struct Misiones {
  Mision m[MAX_MISIONES];
  int tope;
} colMisiones;


//Funciones a implementar
void altaVengador(string nombre,int poder, Fecha fechaNacimiento){
  Vengador v;
  v.nombre=nombre;
  v.poder=poder;
  v.fechaNacimiento=fechaNacimiento;
  v.cantMisiones=0;
  colVengadores.v[colVengadores.tope]=v;
  colVengadores.tope++;
}
void altaMision(string nombre,Fecha inicio, Fecha fin){
  Mision m;
  m.nombre=nombre;
  m.fechaInicio=inicio;
  m.fechaFin=fin;
  colMisiones.m[colMisiones.tope]=m;
  colMisiones.tope++;
}
void asignarMision(string mision,string vengador){
  int i=0;
  while(colVengadores.v[i].nombre != vengador)
    i++;
  int j=0;
  while(colMisiones.m[j].nombre != mision)
    j++;
  colVengadores.v[i].misiones[colVengadores.v[i].cantMisiones]=colMisiones.m[j];
  colVengadores.v[i].cantMisiones++;
}
void listarVengadores(){
  system("clear");
  cout << "________________________" << endl;
  cout << "_____VENGADORES_________" << endl;
  for(int i=0; i<colVengadores.tope;i++)
    cout << colVengadores.v[i].nombre << endl;
  cout << endl;
  system("sleep 5");
}
void listarMisiones(){
  system("clear");
  cout << "________________________" << endl;
  cout << "_____MISIONES_________" << endl;
  for(int i=0; i<colMisiones.tope;i++)
    cout << colMisiones.m[i].nombre << endl;
  cout << endl;
  system("sleep 5");
}
void listarMisionesDeVengador(string vengador){
  system("clear");
  cout << "________________________" << endl;
  cout << "_____MISIONES DE " << vengador << endl;
  int i=0;
  while(colVengadores.v[i].nombre != vengador)
    i++;
  for(int j=0;j<colVengadores.v[i].cantMisiones;j++)
    cout << colVengadores.v[i].misiones[j].nombre << endl;
  cout << endl;
  system("sleep 5");
}
void borrarMision(string mision){
  for(int i=0;i<colVengadores.tope;i++){
    int j=0;
    while(j<colVengadores.v[i].cantMisiones && colVengadores.v[i].misiones[j].nombre!=mision)
      j++;
    if(j<colVengadores.v[i].cantMisiones){
      colVengadores.v[i].misiones[j]=colVengadores.v[i].misiones[colVengadores.v[i].cantMisiones];
      colVengadores.v[i].cantMisiones--;
    }
  }
  int i=0;
  while(colMisiones.m[i].nombre!=mision)
    i++;
  colMisiones.m[i]=colMisiones.m[colMisiones.tope];
  colMisiones.tope--;
}

void menu(){
  system("clear");
  cout << "_____________________" << endl;
  cout << "_______AVENGERS______" << endl;
  cout << "1. Registrar Vengador" << endl;
  cout << "2. Crear Mision" << endl;
  cout << "3. Asignar Mision a Vengador" << endl;
  cout << "4. Listar Vengadores" << endl;
  cout << "5. Listar Misiones" << endl;
  cout << "6. Listar Misiones de un Vengador" << endl;
  cout << "7. Borrar Mision" << endl;
  cout << "OPCION: ";
}

void menuRegistrarVengador(){
  system("clear");
  cout << "________________________" << endl;
  cout << "____REGISTRAR VENGADOR__" << endl;
  string nombre;
  int poder, dia, mes, anio;
  cout << "NOMBRE: ";
  cin >> nombre;
  cout << "\nPODER";
  cin >> poder;
  cout << "\nFECHA NACIMIENTO" << endl;
  cout << "\nDIA: ";
  cin >> dia;
  cout << "\nMES: ";
  cin >> mes;
  cout << "\nANIO: ";
  cin >> anio;
  Fecha nac;
  nac.dia=dia;
  nac.mes=mes;
  nac.anio=anio;
  altaVengador(nombre,poder,nac);
}

void menuAltaMision(){
  system("clear");
  cout << "_______________________" << endl;
  cout << "______CREAR MISION_____" << endl;
  string nombre;
  cout << "NOMBRE: ";
  cin >> nombre;
  int dia, mes, anio;
  cout << "\nFECHA INICIO: " << endl;
  cout << "\nDIA: ";
  cin >> dia;
  cout << "\nMES: ";
  cin >> mes;
  cout << "\nANIO: ";
  cin >> anio;
  Fecha inicio, fin;
  inicio.dia=dia;
  inicio.mes=mes;
  inicio.anio=anio;
  cout << "\nFECHA FIN: " << endl;
  cout << "\nDIA: ";
  cin >> dia;
  cout << "\nMES: ";
  cin >> mes;
  cout << "\nANIO: ";
  cin >> anio;
  fin.dia=dia;
  fin.mes=mes;
  fin.anio=anio;
  altaMision(nombre,inicio,fin);
}

void menuAsignarMision(){
  system("clear");
  cout << "______________________" << endl;
  cout << "____ASIGNAR MISION____" << endl;
  string vengador, mision;
  cout << "NOMBRE VENGADOR: ";
  cin >> vengador;
  cout << "\nNOMBRE MISION: ";
  cin >> mision;
  asignarMision(mision,vengador);
}

void menuListarMisionesDeVengador(){
  system("clear");
  cout << "________________________" <<endl;
  cout << "__MISION DE VENGADOR____" <<endl;
  string vengador;
  cout << "NOMBRE: ";
  cin >> vengador;
  listarMisionesDeVengador(vengador);
}


void menuBorrarMision(){
  system("clear");
  cout <<"___________________" << endl;
  cout <<"__BORRAR MISION____" << endl;
  string mision;
  cout << "\nNOMBRE MISION: ";
  cin >> mision;
  borrarMision(mision);
}

int main(){
  colVengadores.tope=0;
  colMisiones.tope=0;
  menu();
  int opcion;
  cin >> opcion;
  while(opcion != 8){
    switch(opcion){
      case 1: menuRegistrarVengador();
              break;
      case 2: menuAltaMision();
              break;
      case 3: menuAsignarMision();
              break;
      case 4: listarVengadores();
              break;
      case 5: listarMisiones();
              break;
      case 6: menuListarMisionesDeVengador();
              break;
      case 7: menuBorrarMision();
              break;
      case 8: cout << "SALIENDO..." << endl;
              system("exit");
              break;
      default:cout << "OPCION INCORRECTA" << endl;
    }
    menu();
    cin >> opcion;
  }
}
