#ifndef DTMISION
#define DTMISION
#include "DtFecha.h"
#include "DtLugar.h"
#include "DtTerrestre.h"
#include "DtEspacial.h"
#include <iostream>
using namespace std;
class DtMision {
  private:
    DtFecha fechaInicio;
    int puntos;
    DtLugar* lugar;
  public:
    DtMision();
    DtMision(DtFecha fechaInicio, int puntos, DtLugar* lugar);
    DtFecha getFechaInicio();
    void setFechaInicio(DtFecha fechaInicio);
    int getPuntos();
    void setPuntos(int puntos);
    DtLugar* getLugar();
    void setLugar(DtLugar* lugar);
    ~DtMision();

    friend ostream& operator <<(ostream&, DtMision&);
};
#endif