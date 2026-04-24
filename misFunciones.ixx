export module misFunciones;
import <iostream>;

using namespace std;  

//////////////////////////////////////////////////////////////
//IMPUESTO SOBRE LA RENTA
export float impuestoRenta(int sueldoBruto) {
    float resultado = 0;
    float anual = sueldoBruto * 12;

    if (anual < 416220) {
        cout << "No aplica descuento";  
    }
    else if (anual > 416220.01 && anual <= 624329.00) {
        resultado = (anual - 416220.01) * 0.15 / 12;
    }
    else if (anual > 624329.00 && anual <= 867123.00) {
        resultado = (31216 + (anual - 624329.00) * 0.20) / 12;
    }
    else if (anual > 867123.01) {
        resultado = (79776 + (anual - 867123.01) * 0.25) / 12;
    }

    float descuento = sueldoBruto - resultado;
    cout << "\n--- Calculo ISR ---" << endl;
    cout << "Valor mensual a retener: " << resultado << endl;
    cout << "Sueldo tras retencion mensual ISR: " << descuento << endl;
    cout << "-----------------------------------------" << endl;

    return descuento;
}
//////////////////////////////////////////////////////////////
//SEGURO SFS
export float sFS(int sueldoBruto) {
    float tasa = 0.0304;
    float descuento = sueldoBruto * tasa;
    float resultado = sueldoBruto - descuento;

    cout << "\n--- Calculo SFS (Salud) ---" << endl;
    cout << "Descuento aplicado (3.04%): " << descuento << endl;
    cout << "Sueldo neto SFS: " << resultado << endl;
    cout << "-----------------------------------------" << endl;
    return resultado;
}
//////////////////////////////////////////////////////////////
//AFP
export float aFP(int sueldoBruto) {
    float tasa = 0.0287;
    float descuento = sueldoBruto * tasa;
    float resultado = sueldoBruto - descuento;

    cout << "\n--- Calculo AFP (Pension) ---" << endl;
    cout << "Descuento aplicado (2.87%): " << descuento << endl;
    cout << "Sueldo neto AFP: " << resultado << endl;
    cout << "-----------------------------------------" << endl;
    return resultado;
}
//////////////////////////////////////////////////////////////
//INFOTEP
export float iNFOTEP(int sueldoBruto) {
    float tasa = 0.01;
    float descuento = sueldoBruto * tasa;
    float resultado = sueldoBruto - descuento;

    cout << "\n--- Calculo INFOTEP ---" << endl;
    cout << "Descuento aplicado (1%): " << descuento << endl;
    cout << "Sueldo neto despues de INFOTEP: " << resultado << endl;
    cout << "-----------------------------------------" << endl;
    return resultado;
}
//////////////////////////////////////////////////////////////
//evitar que salga del rango
export bool validar(int o) {
    bool con = false;

    if (o <= 5) {
        con = true;
    }
    else if (con != true && o > 5) {
        cout << "fuera de rango";
    }
    return con;
}
//////////////////////////////////////////////////////////////
//Menu pra mostrar en el main
export void menu() {
    int option = 0;
    int sueldoBruto = 0;
    char de;

    cout << "MODULOS PRINCIPALES" << endl;
    cout << "------------------" << endl;
    cout << "1.IMPUESTO/RENTA" << endl;
    cout << "-------------------" << endl;
    cout << "2.SFS" << endl;
    cout << "-------------------" << endl;
    cout << "3.AFP" << endl;
    cout << "-------------------" << endl;
    cout << "4.INFOTEP" << endl;
    cout << "-------------------" << endl;
    cout << "INGRESE (0) PARA TERMINAR" << endl;
    cout << "-------------------" << endl;
    cout << "INGRESE UN NUMERO(0-4): ";

    if (!(cin >> option)) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Entrada inválida. Intente de nuevo." << endl;
        return;
    }

    if (!validar(option)) {
        return;
    }

    if (option == 0) return;
    do {
        cout << "\nIngrese su sueldo bruto: ";
        cin >> sueldoBruto;

        switch (option) {
        case 1:
            cout << impuestoRenta(sueldoBruto);
            break;
        case 2:
            cout << sFS(sueldoBruto);
            break;
        case 3:
            cout << aFP(sueldoBruto);
            break;
        case 4:
            cout << iNFOTEP(sueldoBruto);
            break;
        }

        cout << "\nDesea Continuar? (S/N): ";
        cin >> de;

    } while (de == 's' || de == 'S');
}