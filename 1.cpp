#include <iostream>
using namespace std;
 

double sumar(double a, double b) {
    return a + b;
}
 
double restar(double a, double b) {
    return a - b;
}
 
double multiplicar(double a, double b) {
    return a * b;
}
 
double dividir(double a, double b) {
    if (b == 0) {
        cout << "Error: no se puede dividir por cero." << endl;
        return 0;
    }
    return a / b;
}
 
int main() {
    double num1, num2;
    char operador;
 
    cout << "=== CALCULADORA BASICA ===" << endl;
    cout << "Operadores disponibles: + - * /" << endl;
    cout << endl;
 
    cout << "Ingresa el primer numero: ";
    cin >> num1;
 
    cout << "Ingresa el operador: ";
    cin >> operador;
 
    cout << "Ingresa el segundo numero: ";
    cin >> num2;
 
    double resultado;
 
    switch (operador) {
        case '+':
            resultado = sumar(num1, num2);
            break;
        case '-':
            resultado = restar(num1, num2);
            break;
        case '*':
            resultado = multiplicar(num1, num2);
            break;
        case '/':
            resultado = dividir(num1, num2);
            break;
        default:
            cout << "Error: operador no valido." << endl;
            return 1;
    }
 
    cout << endl;
    cout << "Resultado: " << num1 << " " << operador << " " << num2 << " = " << resultado << endl;
 
    return 0;
}