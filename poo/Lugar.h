#ifndef LUGAR
#define LUGAR
#include<string>
#include "TipoGema.h"
#include "DtLugar.h"
#include<iostream>
using namespace std;

class Lugar {
  private:
    string nombre;
    TipoGema gema;
    int dificultad;
  public:
    Lugar();
    Lugar(string nombre, TipoGema gema, int dificultad);
    string getNombre();
    void setNombre(string nombre);
    TipoGema getGema();
    void setGema(TipoGema gema);
    int getDificultad();
    void setDificultad(int dificultad);
    ~Lugar();

    virtual void facilitar()=0;
    //OPERACION ABASTRACTA IMPLICA QUE NO TIENE METODO
    virtual DtLugar* getDtLugar() = 0;
};
#endif