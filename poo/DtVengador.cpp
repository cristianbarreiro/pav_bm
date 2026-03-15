#include "DtVengador.h"
DtVengador::DtVengador(){}
DtVengador::DtVengador(string nombre, int poder, DtFecha fechaNac, int cantMisiones){
  this->nombre=nombre;
  this->poder=poder;
  this->fechaNac=fechaNac;
  this->cantMisiones=cantMisiones;
}
string DtVengador::getNombre(){
  return this->nombre;
}
void DtVengador::setNombre(string nombre){
  this->nombre=nombre;
}
int DtVengador::getPoder(){
  return this->poder;
}
void DtVengador::setPoder(int poder){
  this->poder=poder;
}
DtFecha DtVengador::getFechaNac(){
  return this->fechaNac;
}
void DtVengador::setFechaNac(DtFecha fechaNac){
  this->fechaNac=fechaNac;
}
int DtVengador::getCantMisiones(){
  return this->cantMisiones;
}
void DtVengador::setCantMisiones(int cantMisiones){
  this->cantMisiones=cantMisiones;
}
DtVengador::~DtVengador(){}

ostream& operator <<(ostream& salida, DtVengador& vengador){
  cout << "NOMBRE: " << vengador.nombre << "\nPODER: " << vengador.poder << "\nNACIMIENTO: "<< vengador.fechaNac;
  return salida;
}