#include "Vengador.h"
Vengador::Vengador(){}
Vengador::Vengador(string nombre, int poder, DtFecha fecha){
  this->nombre=nombre;
  this->poder=poder;
  this->fechaNac=fecha;
  this->cantMisiones=0;
}
string Vengador::getNombre(){
  return this->nombre;
}
void Vengador::setNombre(string nombre){
  this->nombre=nombre;
}
int Vengador::getPoder(){
  return this->poder;
}
void Vengador::setPoder(int poder){
  this->poder=poder;
}
DtFecha Vengador::getFechaNac(){
  return this->fechaNac;
}
void Vengador::setFechaNac(DtFecha fecha){
  this->fechaNac=fecha;
}
Vengador::~Vengador(){}

bool operator < (Vengador& v1,Vengador& v2){
  return v2.getFechaNac() < v1.getFechaNac();
}

int Vengador::getCantMisiones(){
  return this->cantMisiones;
}
void Vengador::setCantMisiones(int cantMisiones){
  this->cantMisiones=cantMisiones;
}

void Vengador::agregarMision(Mision* mision){
  this->misiones[this->cantMisiones]=mision;
  this->cantMisiones++;
}

DtMision** Vengador::getDtMisiones(){
  DtMision** dtMisiones = new DtMision*[this->cantMisiones];
  for(int i=0;i<this->cantMisiones;i++){
    DtMision* dtMision=new DtMision(misiones[i]->getFechaInicio(),
                                    misiones[i]->getPuntos(),
                                    misiones[i]->getDtLugar());
    dtMisiones[i]=dtMision;
  }
  return dtMisiones;
}

void Vengador::eliminarMisiones(DtFecha fecha){
  for(int i=0;i<this->cantMisiones;i++){
    while(i<this->cantMisiones && this->misiones[i]->getFechaInicio()==fecha){
      this->misiones[i]=this->misiones[this->cantMisiones-1];
      this->misiones[this->cantMisiones-1]=NULL;
      delete this->misiones[this->cantMisiones-1];
      this->cantMisiones--;
    }
  }
}