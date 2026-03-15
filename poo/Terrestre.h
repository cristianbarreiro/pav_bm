#ifndef TERRESTRE
#define TERRESTRE
#include "Lugar.h"
#include "DtTerrestre.h"
class Terrestre : public Lugar{
  private:
    string pais;
  public:
    Terrestre();
    Terrestre(string nombre,TipoGema gema, int dificultad,string pais);
    string getPais();
    void setPais(string pais);
    ~Terrestre();
    void facilitar();

    DtLugar* getDtLugar();
};
#endif