#include <iostream>
using namespace std;

#define MaxTamC 10
typedef int TipoDato;

int main() {
    int frente = 0, final = 0;
    TipoDato A[MaxTamC];
    int contador = 0;

    // Inicializar la cola
    frente = 0;
    final = 0;

    cout << "Desea agregar elementos a la cola? (s/n): ";
    char respuesta;
    cin >> respuesta;

    while ((respuesta == 's' || respuesta == 'S') && contador < 10) {

        if ((final + 1) % MaxTamC == frente) {
            cout << "Desbordamiento de la cola" << endl;
            return 1;
        }

        cout << "Ingrese un elemento para la cola: ";
        TipoDato elemento;
        cin >> elemento;

        final = (final + 1) % MaxTamC;
        A[final] = elemento;
        contador++;

        cout << "Elemento " << contador << " agregado a la cola: " << elemento << endl;

        if (contador < 10) {
            cout << "Desea agregar mas elementos a la cola? (s/n): ";
            cin >> respuesta;
        }
    }

    // Validar si la cola está vacía
    if (frente == final) {
        cout << "La cola esta vacia." << endl;
        return 1;
    }

    // Obtener el primer elemento
    TipoDato primerElemento = A[(frente + 1) % MaxTamC];
    cout << "El primer elemento de la cola es: " << primerElemento << endl;

    // Eliminar un elemento
    frente = (frente + 1) % MaxTamC;

    // Imprimir elementos de la cola
    cout << "Elementos de la cola en el orden en que fueron ingresados:" << endl;

    for (int i = (frente + 1); i != (final + 1); i = (i + 1) % MaxTamC) {
        cout << A[i] << endl;
    }

    cout << endl;

    return 0;
}