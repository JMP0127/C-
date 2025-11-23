#include <iostream>
using namespace std;

int contadorDefectos(int lineas[]) {
    int sumaDefectos = 0;
    for (int i = 0; i < 5; i++) {
        if (lineas[i] > 0) {
            sumaDefectos += lineas[i];
        }
    }
    return sumaDefectos;
}

float promedio(int sumaDefectos) {
    float promedio = 0;
    //funcion para convertur el metodo que retorna enteros a float
    float nFloat = static_cast<float>(sumaDefectos);
    promedio = nFloat / 5;
    return promedio;//se puede retornar y al mismo tiempo retornar el float
}

int numeroDefectos(int sumaDefectos) {
    int maxDefectos;
    cout << "Ingrese el maximo de defectos permitidos por turno: ";
    cin >> maxDefectos;

    if (sumaDefectos > maxDefectos) {
        //Arreglar que devulva el numero excedido por columna
        return sumaDefectos - maxDefectos;
    }
    return 0;
}

void mostrarDatos(int datosLinea[], string nombre) {

    //Diseño de visualizacion hecha con IA
    cout << "\n" << nombre << ":\n";
    cout << "  Defectos por turno: [";

    for (int i = 0; i < 5; i++) {
        cout << datosLinea[i];
        if (i < 4) cout << ", ";
    }
    cout << "]\n";

    int suma = contadorDefectos(datosLinea);
    cout << "  Total defectos: " << suma << "\n";
    cout << "  Promedio por turno: " << promedio(suma) << "\n";

    int excedidos = numeroDefectos(suma);
    cout << "  Turnos sobre limite: " << excedidos << "\n";
}


/*void analisisComparativo(){
//crear funcion que compare las lineas dependiendo su promedio de defectos/ turno
//mejor y peor rendimiento(min y max)
}*/
int main() {

    int lineas[3][5] =
    {
        {2,1,3,0,2}, // Ensamblaje
        {5,4,6,3,5}, // Pintura
        {1,0,1,2,1}  // Control
    };

    cout << "SISTEMA DE CONTROL DE CALIDAD MULTILINEA\n";
    cout << "=====================================================\n";

    mostrarDatos(lineas[0], "Linea Ensamblaje");
    mostrarDatos(lineas[1], "Linea Pintura");
    mostrarDatos(lineas[2], "Linea Control");

    cout << "=====================================================\n";

    return 0;
}
