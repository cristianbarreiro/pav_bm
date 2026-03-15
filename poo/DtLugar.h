#ifndef DTLUGAR
#define DTLUGAR
#include <string>
#include "TipoGema.h"
#include <iostream>
using namespace std;
class DtLugar {
  private:
    string nombre;
    TipoGema gema;
    int dificultad;
  public:
    DtLugar();
    DtLugar(string nombre, TipoGema gema, int dificultad);
    string getNombre();
    void setNombre(string nombre);
    TipoGema getGema();
    void setGema(TipoGema gema);
    int getDificultad();
    void setDificultad(int dificultad);
    virtual ~DtLugar();

    friend ostream& operator <<(ostream&,const DtLugar&);
};
#endif