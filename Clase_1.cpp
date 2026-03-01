#include <iostream>
#include <vector>
using namespace std;

int main(){

/*
 * TIPO DE DATOS: ATOMOS
         - INT
         - DOUBLE
         - BOOL
         - CHAR

         DATOS ESTRUCTURADOS:
            Combinan datos para modelar algo real.
            - ARREGLO: del mismo tipo
            - STRUCT5: campos de distintos tipos
            - COMBINACION: struct que contiene vector, etc.

             Cada posicion ocupa una direccion
            declaras: int x = 5;

         Estructuras Estatica
             - Tamaño fijo
             - No puede crecer ni reducirse despues.
                 int a[5];
             Se ocupan exactamente 5 espacions, no 4, no 6.

        Estructura Dinamica
                - No tiene un tamaño fijo.
                int* a = new int;
                 delete() a; // Si no se ocupa, puede causar una fuga de memoria y saturarla.

                Vector
                 - Se administra solo
                 - Del mismo tipo de datos
                 - Puede crecer automaticamente
                 - No se ocupa new ni delete.

             Es como decir: " Quiero un arreglo... pero sin tamaño fijo"

                Vive
                Se crea un objeto v (normalmente en el stack).
                 internamente ese objeto tiene un apuntador

                 El vector:
                    - revisa si tiene espacio disponible
                    - si si, guarda le elemento
                    - si no, pide mas menoria, copia elementos y libera el bloque anterior. (la memoria se pide exponencial)

                 DOS cosas importante:
                     size(): cuantos elementos tiene.
                     capacity(): cuanto espacio tiene reservado.

 Complejidad temporal:
    O(1): constante
    o(n):
    O(n^2):
    O(log n):

*/


    vector<int> v;
    for (int i = 1; i <= 17; i++){
        v.push_back(i * 10);
        cout<< " Valor agregado: " << i * 10 << endl;
        cout<< " Tamaño del vector: " << v.size() << endl;
        cout<< " Capacidad del vector: " << v.capacity() << endl;
        cout<< "--------------------------\n";
    }

    return 0;
}