#include <iostream>
#include <string>
#include <vector>
using namespace std;
class Alumno {
private:
    string nombre;
    double nota1;
    double nota2;
    double nota3;
    int edad;
    string estado;
public:
    // Constructor
    Alumno(string nombre, double nota1, double nota2, double nota3, int edad)
    : nombre(nombre), nota1(nota1), nota2(nota2), nota3(nota3),edad(edad)  {}
    // Getters
    string getNombre() const { return nombre; }
    int getedad() const { return edad; }
    double getNota1() const { return nota1; }
    double getNota2() const { return nota2; }
    double getNota3() const { return nota3; }
    double calcularPromedio() const { return (nota1 + nota2 + nota3)/ 3; }
    string getestado() const{
        float prom=calcularPromedio();
        if (prom<7){
            return "desaprobado";
        }else {
                return "aprobado";
        }
    }
};
int main() {
    // Vector para almacenar los alumnos
    vector<Alumno> alumnos;
    // Ingresar datos de los alumnos y agregarlos al vector
    string nombre;
    double nota1, nota2, nota3;
    int edad;
    string estado;
    int numAlumnos;
    cout << "Ingrese el número de alumnos: ";
    cin >> numAlumnos;
    for (int i = 0; i < numAlumnos; i++) {
        cout << "Ingrese el nombre del alumno: ";
        cin >> nombre;
        cout<<"ingrese la edad: ";
        cin >> edad;
        cout << "Ingrese la nota 1 del alumno: ";
        cin >> nota1;
        cout << "Ingrese la nota 2 del alumno: ";
        cin >> nota2;
        cout << "Ingrese la nota 3 del alumno: ";
        cin >> nota3;
        alumnos.push_back(Alumno(nombre,edad,nota1, nota2, nota3));
    }

    cout << "\nDatos de los alumnos:" << endl;
    for (const auto& alumno : alumnos) {
        cout << "Nombre: " << alumno.getNombre() << endl;
        cout<<"Edad: "<<alumno.getedad()<<endl;
        cout << "Nota 1: " << alumno.getNota1() << endl;
        cout << "Nota 2: " << alumno.getNota2() << endl;
        cout << "Nota 3: " << alumno.getNota3() << endl;
        cout << "Promedio: " << alumno.calcularPromedio() << endl;
        cout<<"Estado: "<<alumno.getestado()<<endl;
        cout << endl;
    }
    return 0;
}