#ifndef ESPACIAL
#define ESPACIAL
#include "Lugar.h"
#include "DtEspacial.h"
class Espacial : public Lugar{
  private:
    int cantNav;
  public:
    Espacial();
    Espacial(string nombre, TipoGema gema, int dificultad, int cantNav);
    int getCantNav();
    void setCantNav(int cantNav);
    ~Espacial();
    void facilitar();
    void dificultar();

    DtLugar* getDtLugar();
};
#endif