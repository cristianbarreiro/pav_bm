#include <iostream>
#include <string>

using namespace std;

struct Dato{
  int x;//4 bytes, 32 bits
  int y;//4 bytes, 32 bits
};

Dato d;//Reservan 8 bytes

class Estudiante {
  private:
    string nombre;
    int edad;
  public:
    Estudiante();
    Estudiante(string,int);
    ~Estudiante();
    void contarQueHace();
    void mostrarDatos();
    void setNombre(string nombre);
    string getNombre();
    void setEdad(int edad);
    int getEdad();
};

Estudiante::Estudiante(){
  this->nombre="Ana";
  this->edad=21;
}

Estudiante::Estudiante(string nombre,int edad){
  this->nombre=nombre;
  this->edad=edad;
}

void Estudiante::contarQueHace(){
  cout << "Estoy estudiando!!" << endl;
}

void Estudiante::mostrarDatos(){
  cout << nombre << " y " << edad << endl;
}

void Estudiante::setNombre(string nombre){
  this->nombre=nombre;
}

string Estudiante::getNombre(){
  return this->nombre;
}

void Estudiante::setEdad(int edad){
  this->edad=edad;
}

int Estudiante::getEdad(){
  return this->edad;
}

Estudiante::~Estudiante(){}

int main(){
  Estudiante* x = new Estudiante("Hugo",26);//Direccion de memoria 4 bytes
  x->mostrarDatos();
}