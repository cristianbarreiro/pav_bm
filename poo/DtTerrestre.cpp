#include "DtTerrestre.h"
DtTerrestre::DtTerrestre(){}
DtTerrestre::DtTerrestre(string nombre, TipoGema gema, int dificultad, string pais):DtLugar(nombre,gema,dificultad){
  this->pais=pais;
}
string DtTerrestre::getPais(){
  return this->pais;
}
void DtTerrestre::setPais(string pais){
  this->pais=pais;
}
DtTerrestre::~DtTerrestre(){}

ostream& operator <<(ostream& salida, DtTerrestre& terrestre){
  cout << (DtLugar) terrestre << "\nPais: " << terrestre.pais << endl;
  return salida;
}