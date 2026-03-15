#include "Lugar.h"
Lugar::Lugar(){}
Lugar::Lugar(string nombre, TipoGema gema, int dificultad){
  this->nombre=nombre;
  this->gema=gema;
  this->dificultad=dificultad;
}
string Lugar::getNombre(){
  return this->nombre;
}
void Lugar::setNombre(string nombre){
  this->nombre=nombre;
}
TipoGema Lugar::getGema(){
  return this->gema;
}
void Lugar::setGema(TipoGema gema){
  this->gema=gema;
}
int Lugar::getDificultad(){
  return this->dificultad;
}
void Lugar::setDificultad(int dificultad){
  this->dificultad=dificultad;
}
Lugar::~Lugar(){}