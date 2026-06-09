#include <iostream>
#include <string>
using namespace std;
 
int contarPalabras(string cadena) {
    int cantidad = 0;
    bool enPalabra = false;
 
    for (int i = 0; i < cadena.length(); i++) {
        if (cadena[i] != ' ') {
            
            if (!enPalabra) {
                cantidad++;
                enPalabra = true;
            }
        } else {
           
            enPalabra = false;
        }
    }
 
    return cantidad;
}
 
int main() {
    string texto;
 
    cout << "=== CONTADOR DE PALABRAS ===" << endl;
    cout << "Ingresa una cadena de texto: ";
    getline(cin, texto);
 
    int resultado = contarPalabras(texto);
 
    cout << "Cadena: \"" << texto << "\"" << endl;
    cout << "Cantidad de palabras: " << resultado << endl;
 
    return 0;
}