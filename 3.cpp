#include <iostream>
using namespace std;

double byteAKilobyte(double bytes) {
    return bytes / 1024.0;
}

double terabyteAMegabyte(double terabytes) {
    return terabytes * 1024.0 * 1024.0;
}

double gigabyteAPetabyte(double gigabytes) {
    return gigabytes / (1024.0 * 1024.0);
}

int main() {
    int opcion;
    double valor, resultado;

    cout << "=== CONVERSOR DE UNIDADES DE ALMACENAMIENTO ===" << endl;

    do {
        cout << endl;
        cout << "1. Bytes      → Kilobytes"  << endl;
        cout << "2. Terabytes  → Megabytes"  << endl;
        cout << "3. Gigabytes  → Petabytes"  << endl;
        cout << "0. Salir"                   << endl;
        cout << endl;
        cout << "Elegí una opción: ";
        cin >> opcion;

        if (opcion == 0) break;

        switch (opcion) {
            case 1:
                cout << "Ingresa la cantidad de Bytes: ";
                cin >> valor;
                resultado = byteAKilobyte(valor);
                cout << valor << " B  =  " << resultado << " KB" << endl;
                break;

            case 2:
                cout << "Ingresa la cantidad de Terabytes: ";
                cin >> valor;
                resultado = terabyteAMegabyte(valor);
                cout << valor << " TB  =  " << resultado << " MB" << endl;
                break;

            case 3:
                cout << "Ingresa la cantidad de Gigabytes: ";
                cin >> valor;
                resultado = gigabyteAPetabyte(valor);
                cout << valor << " GB  =  " << resultado << " PB" << endl;
                break;

            default:
                cout << "Opción no válida. Intentá de nuevo." << endl;
        }

    } while (opcion != 0);

    cout << endl << "¡Hasta luego!" << endl;
    return 0;
}