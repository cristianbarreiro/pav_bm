#include "DtEspacial.h"
DtEspacial::DtEspacial(){}
DtEspacial::DtEspacial(string nombre,TipoGema gema,int dificultad, int cantNav):DtLugar(nombre,gema,dificultad){
  this->cantNav=cantNav;
}
int DtEspacial::getCantNav(){
  return this->cantNav;
}
void DtEspacial::setCantNav(int cantNav){
  this->cantNav=cantNav;
}
DtEspacial::~DtEspacial(){}

ostream& operator <<(ostream& salida,DtEspacial& espacial){
  cout << (DtLugar) espacial << "\nCant naves: " << espacial.cantNav << endl;
  return salida;
}
