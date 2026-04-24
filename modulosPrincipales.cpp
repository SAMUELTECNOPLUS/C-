import misFunciones;
#include <iostream>
#include <windows.h>

using namespace std;

int main() {
    SetConsoleOutputCP(CP_UTF8);

    char des;

    cout << "================================================================" << endl;
    cout << "Bienvenido al Sistema de Cálculo de Deducciones Salariales" << endl;
    cout << "Herramienta conforme a la normativa vigente (TSS e ISR)." << endl;
    cout << "================================================================" << endl;

    cout << "\n¿Desea ingresar al sistema? (S/N): ";
    cin >> des;

    if (des == 's' || des == 'S') {
        do {
            menu();  
            cout << "\n-----------------------------------" << endl;
            cout << "¿Desea realizar otro cálculo? (S/N): ";
            cin >> des;

        } while (des == 's' || des == 'S');
    }

    cout << "\nGracias por utilizar el sistema. ¡Hasta luego!" << endl;

    return 0;
}