#include "Terrestre.h"
Terrestre::Terrestre(){}
Terrestre::Terrestre(string nombre,TipoGema gema, int dificultad,string pais):Lugar(nombre,gema,dificultad){
  this->pais=pais;
}
string Terrestre::getPais(){
  return this->pais;
}
void Terrestre::setPais(string pais){
  this->pais=pais;
}
Terrestre::~Terrestre(){}

void Terrestre::facilitar(){
  this->setDificultad(this->getDificultad()-2);
}

DtLugar* Terrestre::getDtLugar(){
  DtTerrestre* dtt = new DtTerrestre(this->getNombre(),this->getGema(),this->getDificultad(),this->pais);
  return dtt;
}