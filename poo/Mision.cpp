#include "Mision.h"
Mision::Mision(){}
Mision::Mision(DtFecha fechaInicio,int puntos,Lugar* lugar){
  this->fechaInicio=fechaInicio;
  this->puntos=puntos;
  this->lugar=lugar;
}
DtFecha Mision::getFechaInicio(){
  return this->fechaInicio;
}
void Mision::setFechaInicio(DtFecha fechaInicio){
  this->fechaInicio=fechaInicio;
}
int Mision::getPuntos(){
  return this->puntos;
}
void Mision::setPuntos(int puntos){
  this->puntos=puntos;
}
Lugar* Mision::getLugar(){
  return this->lugar;
}
void Mision::setLugar(Lugar* lugar){
  this->lugar=lugar;
}
Mision::~Mision(){}

DtLugar* Mision::getDtLugar(){
  return this->lugar->getDtLugar();
}