#include <iostream>
using namespace std;

class Csistema
{
    //Declarar variables publicas para acceder en cualquier parte
    //son globales dentro de la clase
public:
    float phMin = 6;
    float phMax = 7;
    float tempMin = 28;
    float tempMax = 32;
    float oxigenoMin = 70;
    float oxigenoMax = 90;
};


void mostrarRangos(Csistema sistema){// no retorna valor solo imprime
    cout << "Rangos Optimos del Sistema:\n";
    //objeto de la clase Csistema
    cout << "pH: " << sistema.phMin << " - " << sistema.phMax << endl;
    cout << "Temperatura (C): " << sistema.tempMin << " - " << sistema.tempMax << endl;
    cout << "Oxigeno (%): " << sistema.oxigenoMin << " - " << sistema.oxigenoMax << endl;
}
//funcion para verificar si los datos estan dentro de los rangos optimos
//  retorna 0 si todo esta bien
//recibe parametros globales de la clase
float DatosOptimos(float phMin, float phMax, float tempMin, float tempMax,
                   float oxigenoMin, float oxigenoMax,
                   float ph, float temp, float oxigeno, int hora)
{
    //Mostrar datos por hora hecho con IA para mejor visualizacion
    cout << "Hora " << hora + 1 << ": pH=" << ph
         << ", Temp=" << temp << "C, Oxigeno=" << oxigeno << "%\n";

    bool alerta = false;//variable local 

    //verificador de paramtros fuera de rango 
    //tanto mayor como menor
    if (ph < phMin || ph > phMax) {
        cout << "    ALERTA: pH (" << ph << ") fuera de rango\n";
        alerta = true;//bandera para indicar alerta
        //si todos son verdaderos no hay alerta
    }
    if (temp < tempMin || temp > tempMax) {
        cout << "    ALERTA: Temperatura (" << temp << "C) fuera de rango\n";
        alerta = true;
    }
    if (oxigeno < oxigenoMin || oxigeno > oxigenoMax) {
        cout << "    ALERTA: Oxigeno (" << oxigeno << "%) fuera de rango\n";
        alerta = true;
    }

    if (!alerta) {//marca diferencia de bandera
        cout << "    Todos los parametros dentro del rango optimo.\n";
    }

    cout << endl;
    return 0;//retorna el float. Igual no se necesita
}

int main()//Funcion principal
{
    Csistema sistema;//crear objeto de la clase Csistema
    mostrarRangos(sistema);//se imprime los rangos 

    float datos_fermentacion[8][3] = {
     //[ph, temp, oxigeno]
        {6.8, 28.5, 85},
        {6.7, 29.1, 82},
        {6.5, 30.2, 78},
        {6.3, 31.5, 75},
        {6.1, 32.8, 70},
        {5.9, 33.2, 65},
        {5.8, 33.5, 60},
        {5.7, 33.8, 58}
    };

    //variables locales para acumular promedios
    float acumPH = 0, acumTemp = 0, acumOx = 0;
    int horas = 8;

    //for para recorrer las horas de fermentacion
    for(int i = 0; i < horas; i++)
    {
        //recorre y guarda las variables de cada fila y columna
        // i es la hora 
        float ph = datos_fermentacion[i][0];
        float temp = datos_fermentacion[i][1];
        float oxigeno = datos_fermentacion[i][2];

        //llama a la funcion para verificar datos
        DatosOptimos(sistema.phMin, sistema.phMax,
                     sistema.tempMin, sistema.tempMax,
                     sistema.oxigenoMin, sistema.oxigenoMax,
                     ph, temp, oxigeno,i);

        //acumula los datos para promedios  
        //suma iterativa
        acumPH += ph;
        acumTemp += temp;
        acumOx += oxigeno;
    }

    //Mostrar promedios al final del proceso
    //promedio dividido entre horas
    cout << "=============================================\n";
    cout << "RESUMEN DEL PROCESO:\n";
    cout << "Promedio de pH: " << acumPH / horas << endl;
    cout << "Promedio de Temperatura: " << acumTemp / horas << "C\n";
    cout << "Promedio de Oxigeno: " << acumOx / horas << "%\n";

}
