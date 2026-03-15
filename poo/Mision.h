#ifndef MISION
#define MISION
#include "DtFecha.h"
#include "DtLugar.h"
#include "Lugar.h"
class Mision {
  private:
    //ATRIBUTOS
    DtFecha fechaInicio;
    int puntos;
    //PSEUDOATRIBUTOS
    Lugar* lugar;
  public:
    Mision();
    Mision(DtFecha fechaInicio,int puntos,Lugar* lugar);
    DtFecha getFechaInicio();
    void setFechaInicio(DtFecha fechaInicio);
    int getPuntos();
    void setPuntos(int puntos);
    Lugar* getLugar();
    void setLugar(Lugar* lugar);
    ~Mision();

    DtLugar* getDtLugar();
};
#endif