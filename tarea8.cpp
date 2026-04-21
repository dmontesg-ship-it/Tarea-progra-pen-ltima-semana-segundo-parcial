#include <iostream>
#include <vector>
using namespace std;


float calcularPromedio(vector<float> notas) {
    float suma = 0;
    for (int i = 0; i < notas.size(); i++) {
        suma += notas[i];
    }
    return suma / notas.size();
}


string determinarEstado(float promedio) {
    if (promedio >= 61) {
        return "Aprobado";
    } else {
        return "Reprobado";
    }
}


string categoriaEstudiante(float promedio) {
    if (promedio >= 85 && promedio <= 100) {
        return "Excelente";
    } else if (promedio >= 70) {
        return "Bueno";
    } else if (promedio >= 61) {
        return "Regular";
    } else {
        return "Deficiente";
    }
}


void mostrarResultado(string nombre, string curso, float promedio, string estado, string categoria) {
    cout << "\n===== RESULTADO FINAL =====" << endl;
    cout << "Nombre: " << nombre << endl;
    cout << "Curso: " << curso << endl;
    cout << "Promedio: " << promedio << endl;
    cout << "Estado: " << estado << endl;
    cout << "Categoria: " << categoria << endl;
}

int main() {
    string nombre, curso;
    int cantidadNotas;

  
    cout << "Ingrese el nombre completo del estudiante: ";
    getline(cin, nombre);

    cout << "Ingrese el curso: ";
    getline(cin, curso);

    cout << "Ingrese la cantidad de notas: ";
    cin >> cantidadNotas;

    vector<float> notas(cantidadNotas);

  
    for (int i = 0; i < cantidadNotas; i++) {
        cout << "Ingrese la nota " << i + 1 << ": ";
        cin >> notas[i];
    }

 
    float promedio = calcularPromedio(notas);
    string estado = determinarEstado(promedio);
    string categoria = categoriaEstudiante(promedio);

   
    mostrarResultado(nombre, curso, promedio, estado, categoria);

    return 0;
}
