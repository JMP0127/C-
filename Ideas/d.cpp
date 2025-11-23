#include <iostream>
using namespace std;

class Cclase{
public :
    int lineas = 3;
    int turnos = 5;
    //int sumaDefectos = 0;
};
int contadorDefectos(int lineas[]){
    int sumaDefectos = 0;
    for (int i = 0; i < 5; i++){
        if(lineas[i] > 0){

        sumaDefectos += lineas[i];
        }
    }

    return sumaDefectos;
}

float promedio(int sumaDefectos){
   float promedio = 0;
    //Convertir datos a float
    float nFloat = static_cast<float>(sumaDefectos);
    promedio = nFloat / 5;
    return promedio;
}

int numeroDefectos(int sumaDefectos){

    int maxDefectos;
    cout << "Ingrese el maximo de defectos permitidos por turno: ";
    cin >> maxDefectos;

    if(sumaDefectos > maxDefectos){
        return sumaDefectos - maxDefectos;
    }
    return 0;

    
}

//void analisisComparativo(){}

void mostrarDatos(int sumaDefectos){

cout<<"Total defectos: "<<sumaDefectos<<endl;
cout<<"Promedio por turno: "<<promedio(sumaDefectos)<<endl;


int excedidos = numeroDefectos(sumaDefectos);
cout<<"Turnos sobre limite:"<<excedidos<<endl;

}


int main(){
    int lineas[3][5] = 
    {
        {2,1,3,0,2},//Linea ensanblaje
        {5,4,6,3,5},//Linea pintura
        {1,0,1,2,1}//Linea control de calidad
        };

        for(int columna = 0; columna < 5; columna++){
        
        cout<<"{"<<lineas[0][columna]<<"}"<<endl;
        }       
        cout<<"---------------------"<<endl;
        mostrarDatos(contadorDefectos(lineas[0]));
        cout<<"---------------------"<<endl;
        mostrarDatos(contadorDefectos(lineas[1]));
        cout<<"---------------------"<<endl;
        mostrarDatos(contadorDefectos(lineas[2]));


    return 0;
}