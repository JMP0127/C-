#include <iostream>
#include <string>
using namespace std;

const int lineas = 3;
const int turnos = 5;

string nombreLinea[lineas] = {"Linea Ensamblaje", "Linea Pintura", "Linea Control"};

int solicitarMaxDefectos();
void mostrarAnalisis(const int defectos[lineas][turnos], int max_defectos);
int contarTurnosSobreLimite(const int datos[turnos], int max_defectos);

int main() {
    int defectosLineas[lineas][turnos] = {
        {2, 1, 3, 0, 2},
        {5, 4, 6, 3, 5},
        {1, 0, 1, 2, 1}
    };

    int maxPermitido = solicitarMaxDefectos();

    mostrarAnalisis(defectosLineas, maxPermitido);

    return 0;
}

int solicitarMaxDefectos() {
    int maxDefectos;
    cout << "Maximo defectos por turno permitidos = ";
    cin >> maxDefectos;
    return maxDefectos;
}

int contarTurnosSobreLimite(const int datos[turnos], int max_defectos) {
    int conteo = 0;
    for (int i = 0; i < turnos; i++) {
        if (datos[i] > max_defectos)
            conteo++;
    }
    return conteo;
}

void mostrarAnalisis(const int defectos[lineas][turnos], int max_defectos) {
    cout << "\nSISTEMA DE CONTROL DE CALIDAD MULTILINEA\n";
    cout << "=====================================================\n\n";

    double promedios[lineas];

    double mejor = 9999, peor = -1;
    int idx_mejor = -1, idx_peor = -1;

    for (int i = 0; i < lineas; i++) {
        cout << nombreLinea[i] << ":\n";
        cout << "  Defectos por turno: [";

        int total = 0;

        for (int j = 0; j < turnos; j++) {
            cout << defectos[i][j];
            if (j < turnos - 1) cout << ", ";
            total += defectos[i][j];
        }
        cout << "]\n";

        double promedio = (double)total / turnos;
        promedios[i] = promedio;

        int excedidos = contarTurnosSobreLimite(defectos[i], max_defectos);

        cout << "  Total defectos: " << total << "\n";
        cout << "  Promedio por turno: " << promedio << "\n";
        cout << "  Turnos sobre limite: " << excedidos << "\n\n";

        // Registrar mejor y peor rendimiento
        if (promedio < mejor) {
            mejor = promedio;
            idx_mejor = i;
        }
        if (promedio > peor) {
            peor = promedio;
            idx_peor = i;
        }
    }

    // Análisis comparativo final
    cout << "=====================================================\n";
    cout << "ANALISIS COMPARATIVO:\n\n";

    cout << "Mejor rendimiento: " << nombreLinea[idx_mejor]
         << " (" << mejor << " defectos/turno)\n";

    cout << "Peor rendimiento: " << nombreLinea[idx_peor]
         << " (" << peor << " defectos/turno)\n";
}
