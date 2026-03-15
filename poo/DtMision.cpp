#include "DtMision.h"
DtMision::DtMision(){}
DtMision::DtMision(DtFecha fechaInicio, int puntos, DtLugar* lugar){
  this->fechaInicio=fechaInicio;
  this->puntos=puntos;
  this->lugar=lugar;
}
DtFecha DtMision::getFechaInicio(){
  return this->fechaInicio;
}
void DtMision::setFechaInicio(DtFecha fechaInicio){
  this->fechaInicio=fechaInicio;
}
int DtMision::getPuntos(){
  return this->puntos;
}
void DtMision::setPuntos(int puntos){
  this->puntos=puntos;
}
DtLugar* DtMision::getLugar(){
  return this->lugar;
}
void DtMision::setLugar(DtLugar* lugar){
  this->lugar=lugar;
}
DtMision::~DtMision(){}

ostream& operator <<(ostream& salida, DtMision& mision){
  DtTerrestre* dtt = dynamic_cast<DtTerrestre*>(mision.lugar);
  if(dtt!=NULL){
    cout << "INICIO: " << mision.fechaInicio << "\nPUNTOS: " << mision.puntos << "\nLUGAR: " << *dtt << endl;
  } else {
    DtEspacial* dte = dynamic_cast<DtEspacial*>(mision.lugar);
    if (dte!=NULL)
      cout << "INICIO: " << mision.fechaInicio << "\nPUNTOS: " << mision.puntos << "\nLUGAR: " << *dte << endl;
  }
  return salida;
}