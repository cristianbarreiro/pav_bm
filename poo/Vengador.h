#ifndef VENGADOR
#define VENGADOR
#include<string>
#include "DtFecha.h"
#include "Mision.h"
#include "DtMision.h"
#define MISIONES_VENG 20 
using namespace std;
class Vengador{
  private:
    //ATRIBUTOS
    string nombre;
    int poder;
    DtFecha fechaNac;
    //PSEUDOATRIBUTOS
    Mision* misiones[MISIONES_VENG];
    int cantMisiones;
  public:
    Vengador();
    Vengador(string nombre, int poder, DtFecha fecha);
    string getNombre();
    void setNombre(string nombre);
    int getPoder();
    void setPoder(int poder);
    DtFecha getFechaNac();
    void setFechaNac(DtFecha fecha);
    ~Vengador();
    int getCantMisiones();
    void setCantMisiones(int cantMisiones);
    void agregarMision(Mision* mision);
    DtMision** getDtMisiones();
    void eliminarMisiones(DtFecha fecha);

    friend bool operator < (Vengador&,Vengador&);
};
#endif