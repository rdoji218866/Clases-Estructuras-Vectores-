#include <iostream>
#include <string>
#include <vector>
#include <iomanip>

using namespace std;

struct Alumnos {
    int Matricula = 0;
    string nombre;
    double Promedio = 0;
};

void mostrarAlumnos(vector<Alumnos> &grupo);
bool AgregarAlumnos(vector<Alumnos> &grupo, const Alumnos &al_temp);
int BuscarAlumnosMatricula(const vector<Alumnos> &grupo, const int &Matricula);

int main() {
    vector<Alumnos> Grupo;

    int opcion;

    do {
        cout <<"\n =============================\n";
        cout << "Menu: Vector Alumno\n";
        cout <<"=============================\n";
        cout << "1) Agregar Alumno \n";
        cout << "2) Mostrar alumno\n";
        cout << "3) Buscar Alumno por Matricula\n";
        cout << "4) Actualizar Alumno\n";
        cout << "5) Eliminar Alumno\n";
        cout << "6) Ordenar por Promedio(Desc)\n";
        cout << "7) Ordenar por Promedio(Asc)\n";
        cout << "8) Calcular Promedio del Grupo\n";
        cout << "0) Salir\n";
        cout << "Selecciona una opcion:  ";
        cin>>opcion;

        if (opcion == 1) {
            Alumnos tem_alumnos;

            cout << "\n============ Agregar Alumno ============\n";
            cout << "Ingresa la matricula: \n";
            cin >> tem_alumnos.Matricula;
            cin.ignore();

            cout << "Ingresa el nombre: \n";
            getline(cin, tem_alumnos.nombre);

            cout << "Ingresa el Promedio: \n";
            cin >> tem_alumnos.Promedio;

            if (AgregarAlumnos(Grupo, tem_alumnos)) {
                cout<<"El alumno fue agregado ";
            }else {
                cout<<"Error: matricula existente\n";
            }
        }else if (opcion ==2) {

            if (Grupo.empty()) {
                cout<<"Error: no hay alumnos\n";
            }else {
                cout<<"=========alumnos========\n";
                mostrarAlumnos(Grupo);
            }

        }else if (opcion == 3) {
            int tem_matricula;
            cout<<"Ingrese la matricula a buscar: ";
            cin>>tem_matricula;

            int indice = BuscarAlumnosMatricula(Grupo,tem_matricula);

            if (indice != -1){
                cout<<"=========El alumno fue encontrado=========\n";

                cout<<"==================Alumno==================\n";
                cout<<left<<setw(12)<<"Matricula: "<<
                    setw(12)<<"Nombre: "<<
                    setw(12)<<"Promedio: "<<endl;

                cout<<left<<setw(12)<<Grupo[indice].Matricula<<
                    setw(12)<<Grupo[indice].nombre<<
                    setw(12)<<Grupo[indice].Promedio<<endl;
            }else {
                cout<<"ERROR: no existe alumno con esa matricula\n";
            }

        }else if (opcion ==4) {

            int tem_matricula;
            cout<<"Ingrese la matricula a actualizar: ";
            cin>>tem_matricula;

            int indice = BuscarAlumnosMatricula(Grupo,tem_matricula);

            if (indice != -1) {
                cout<<"=========Matricula a actualizar=========\n";
                cout<<"Nombre nuevo: ";
                getline(cin, Grupo[indice].nombre);
                cout<<"Promedio: ";
                cin >> Grupo[indice].Promedio;
            }else {
                cout<<"Error: matricula inexistente\n";
            }
        }else if (opcion == 5) {
            int tem_matricula;
            cout<<"Ingrese la matricula a actualizar: ";
            cin>>tem_matricula;

            int indice = BuscarAlumnosMatricula(Grupo,tem_matricula);

            if (indice != -1) {
                cout<<"=========Matricula y Alumno a Eliminar=========\n";
                cout<<"El alumno "<<Grupo[indice].nombre<<"fue eliminado\n";
                Grupo.erase(Grupo.begin()+indice);
            }else {
                cout<<"Error: matricula inexistente\n";
            }
        }
    }while (opcion != 0);

    return 0;
}

bool AgregarAlumnos(vector<Alumnos> &grupo, const Alumnos &al_temp) {
    if (BuscarAlumnosMatricula(grupo, al_temp.Matricula) != -1){
        return false;
    }

    grupo.push_back(al_temp);
    return true;
}

int BuscarAlumnosMatricula(const vector<Alumnos> &grupo, const int &Matricula) {
    for (int i =0 ; i < grupo.size(); i++) {
        if (grupo[i].Matricula == Matricula) {
            return i; // si existe
        }
    }
    return -1;
}

void mostrarAlumnos(vector<Alumnos> &grupo) {

    cout<<left<<setw(12)<<"Matricula: "<<
        setw(12)<<"Nombre: "<<
        setw(12)<<"Promedio: "<<endl;

    for (Alumnos x : grupo) {
        cout<<left<<setw(12)<<x.Matricula<<
        setw(12)<<x.nombre<<
        setw(12)<<x.Promedio<<endl;
    }
    cout<<"===========================================\n";
}


/*
    do {
        cout <<"\n =============================\n";
        cout << "Menu: Vector Alumno\n";
        cout <<"\n =============================\n";
        cout << "1) Agregar Alumno \n";
        cout << "2) Mostrar alumno\n";
        cout << "3) Buscar Alumno por Matricula\n";
        cout << "4) Actualizar Alumno\n";
        cout << "5) Eliminar Alumno\n";
        cout << "6) Ordenar por Promedio(Desc)\n";
        cout << "7) Ordenar por Promedio(Asc)\n";
        cout << "8) Calcular Promedio del Grupo ) \n";
        cout << "0) Salir\n";
        cout << "Selecciona una opcion: "; cin>>opcion;

        switch (opcion) {
            case 1:
                break;
            case 2:
                break;
            case 3:
                break;
            case 4:
                break;
            case 5:
                break;
            case 6:
                break;
            case 7:
                break;
            case 8:
                break;
            case 0:
                cout << "Adios!\n";
                break;
            default:
                cout<<"Opcion no valida"<<endl;
                break;
        }
    }while (opcion !=0);



    if (opcion == 1) {
            Alumnos tem_alumnos;

            cout << "\n============ Agregar Alumno ============\n";
            cout << "Ingresa la matricula: \n";
            cin >> tem_alumnos.Matricula;
            cin.ignore();

            cout << "Ingresa el nombre: \n";
            getline(cin, tem_alumnos.nombre);

            cout << "Ingresa el Promedio: \n";
            cin >> tem_alumnos.Promedio;

            if (AgregarAlumnos(Grupo, tem_alumnos)) {
                cout<<"El alumno fue agregado ";
            }else {
                cout<<"Error: matricula existente\n";
            }
        }else if (opcion ==2) {
            if (Grupo.empty()) {
                cout<<"Error: no hay alumnos\n";
            }else {
                cout<<"=========alumnos========\n";
                mostrarAlumnos(Grupo);
            }
        }else if (opcion == 3) {
            int tem_matricula;
            cout<<"Ingrese la matricula a buscar: ";
            cin>>tem_matricula;

            int indice = BuscarAlumnosMatricula(Grupo,tem_matricula);

            if (indice != -1){
                cout<<"=========El alumno fue encontrado=========\n";

                cout<<"==================Alumno==================\n";
                cout<<left<<setw(12)<<"Matricula: "<<
                    setw(12)<<"Nombre: "<<
                    setw(12)<<"Promedio: "<<endl;

                cout<<left<<setw(12)<<Grupo[indice].Matricula<<
                    setw(12)<<Grupo[indice].nombre<<
                    setw(12)<<Grupo[indice].Promedio<<endl;
            }else {
                cout<<"ERROR: no existe alumno con esa matricula\n";
            }

        }else if (opcion ==4) {

            int tem_matricula;
            cout<<"Ingrese la matricula a actualizar: ";
            cin>>tem_matricula;

            int indice = BuscarAlumnosMatricula(Grupo,tem_matricula);

            if (indice != -1) {
                cout<<"=========Matricula a actualizar=========\n";
                cout<<"Nombre nuevo: ";
                getline(cin, Grupo[indice].nombre);
                cout<<"Promedio: ";
                cin >> Grupo[indice].Promedio;
            }else {
                cout<<"Error: matricula inexistente\n";
            }
        }
 */




