#include "Espacial.h"
Espacial::Espacial(){}
Espacial::Espacial(string nombre, TipoGema gema, int dificultad, int cantNav):Lugar(nombre,gema,dificultad){
  this->cantNav=cantNav;
}
int Espacial::getCantNav(){
  return this->cantNav;
}
void Espacial::setCantNav(int cantNav){
  this->cantNav=cantNav;
}
Espacial::~Espacial(){}
void Espacial::facilitar(){
  this->setDificultad(this->getDificultad()-5);
}
void Espacial::dificultar(){
  cout << "DIFICULTAR" << endl;
}

DtLugar* Espacial::getDtLugar(){
  DtEspacial* espacial = new DtEspacial(this->getNombre(),this->getGema(),this->getDificultad(),this->cantNav);
  return espacial;
}