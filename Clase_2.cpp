
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

void imprimir(const vector<int>& v);

int main(){

    //---------Creacion de vectores---------//

    //Vector con tamaño
    vector<int> v2(5);

    //vector con tamaño 5 y pondra 10 en todos los espacios.
    vector<int> v3(5,10);

    //Vector con valores iniciales.
    vector<int> v4 = {1,2,3,4,5};

    //vector copia
    vector<int> copia = v4;
    cout<<"-------------Vector 4-----------\n";
    imprimir(copia);

    //=======================================================================//

    cout<<"\n\n//====Acceder a elementos de un vector====//\n";
    cout<<"Acceder a la posicion 2 del vector 4: "<< v4[2]<<endl;
    cout<<"Acceder a la primera posicion del vector 4: "<< v4.front() <<endl;
    cout<<"Acceder a la ultima posicion del vector 4: "<< v4.back() <<endl;
    cout<<endl;

    //=======================================================================//

    cout<<"==========Modificar elementos de un vector=========\n";

    //agregar un valor al inicio.
    v4[0] = 100;

    //agregar un valor al final.
    v4.push_back(50);
    imprimir(v4);

    //insertar un valor entre el vector
    v4.insert(v4.begin() + 2 ,99);
    imprimir(v4);

    //insertar varios valores
    v4.insert(v4.begin() + 1 ,3,10);
    imprimir(v4);

    //eliminar valores por posicion
    v4.erase(v4.begin() + 1);
    imprimir(v4);

    //eliminar por rango
    //  Desde hasta Antes de
    v4.erase(v4.begin() + 1,v4.begin() + 3);
    imprimir(v4);

    cout<<endl;

    cout<<"======Obtener informacion del vector vector========\n";
    cout<<"Tamaño: "<<v4.size()<<endl;
    cout<<"Capacidad: "<<v4.capacity()<<endl;
    cout<<"El vector esta vacio?: "<<(v4.empty()? "Si" : "No")<<endl;
    cout<<endl;

    //=======================================================================//

    cout<<"=== Control de memoria ===\n";

    //reservar espacio.
    v4.reserve(100);
    cout<<"Capacidad: "<<v4.capacity()<<endl;


    v4.resize(15,5);

    cout<<"-------------Vector 4-----------\n";
    imprimir(v4);

    /*  si pedimos memoria de mas y no necesitamos mas, podemos contar el tamaño actual
        y reservar ese espacio de memoria, liberando lo demas sin ocupar.
    */
    v4.reserve(v4.capacity());

/*
 *  Esto reduce memoria ya que el reserve ni el resize pueden liberar memoria, debido a que
      por rendimiento c´++ tendra entendido que en algun momento necesitara esa memoria, por ello al momento
      estar 100% seguro que no se utilizara mas esa memoria, la opcion correcta es usa
      v1.shrink_to_fit();
 */

    //recorrer vector

    /*
            for(int i=0; i < v4.size() ; i++){
                cout<< v4[i]<<" ";
            }

            for(int x : v4) cout << x << " ";

    */

    cout<<endl;

    //=======================================================================//

    cout<<"===Algoritmos===\n";

    vector<int> datos = {9,3,5,10,8,4};

    //ordenar
    sort(datos.begin(), datos.end()+1);
    imprimir(datos);
    /*
     *En ordenar nuestro maestro utilizo  .begin() y  .end(), pero tambien al inicio
      ocupamos .front() y .back() para saber el dato incial y final, saber que diferencia hay

     */

    cout<<"Valor maximo: "<<*max_element(datos.begin(), datos.end())<<endl;
    cout<<"Valor minimo: "<<*min_element(datos.begin(), datos.end())<<endl;

    //invertir
    reverse(datos.begin(), datos.end());
    imprimir(datos);

    return 0;
}

void imprimir(const vector<int>& v) {
    for(int x : v) cout << x << " ";
    cout<<endl;
}