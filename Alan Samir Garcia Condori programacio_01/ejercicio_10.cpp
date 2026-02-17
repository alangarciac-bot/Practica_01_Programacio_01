// Materia: Programación I, Paralelo 4
// Autor: Garcia Condori Alan Samir
// Carnet: 13084813
// Carrera del estudiante: Ingenieria Mecatronica.
// Fecha creación: 17/02/2026
#include <iostream>
using namespace std;
int main()
{
    int numero;
    string meses[] = {"enero", "febrero", "marzo", "abril", "mayo", "junio", "julio", "agosto", "septiembre", "octumbre", "noviembre", "diciembre"};

    cout << " ingrese un numero entre el 1-12:";
    cin >> numero;

    if (numero >= 1 && numero <= 12)
    {
        cout << " el numero corresponde al mes " << meses[numero - 1] << endl;
    }
    else
    {
        cout << " el numero no corresponde a 1-12" << endl;
    }
    return 0;
}