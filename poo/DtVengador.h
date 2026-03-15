#ifndef DTVENGADOR
#define DTVENGADOR
#include <string>
#include "DtFecha.h"
using namespace std;
class DtVengador{
  private:
    string nombre;
    int poder;
    DtFecha fechaNac;
    int cantMisiones;
  public:
    DtVengador();
    DtVengador(string nombre, int poder, DtFecha fechaNac, int cantMisiones);
    string getNombre();
    void setNombre(string nombre);
    int getPoder();
    void setPoder(int poder);
    DtFecha getFechaNac();
    void setFechaNac(DtFecha fechaNac);
    int getCantMisiones();
    void setCantMisiones(int cantMisiones);
    ~DtVengador();

    friend ostream& operator <<(ostream&, DtVengador&);
};
#endif