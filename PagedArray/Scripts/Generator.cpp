#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <cmath>

using namespace std;

class Generator {
public:
    void generar_archivo(ofstream& archivo) {
        archivo.open("ejemplo.txt", ios::app);
    }

    void leer_archivo(ifstream& archivo) {
        string mystring;
        if (archivo.is_open()) {
            char mychar;
            // hacer lista con los valores segun hoja, juntarlos y pasarlos a decimal
            while (archivo.get(mychar)) { 
                cout << mychar;
            }
        }
    }

    void agregar_num_archivo(ofstream& archivo) {
        if (archivo.is_open()) {

            int num = rand() % 100;
            cout << "Numero generado: " << num << endl;

            int original = num;
            string bin = "";

            while (num > 0) {
                bin = char((num % 2) + '0') + bin;
                num /= 2;
            }

            cout << "Binario: " << bin << endl;

            archivo << bin << endl;
        }
    }

    void limpiar_archivo(ofstream& archivo) {
        if (archivo.is_open()) {
            ofstream archivo("ejemplo.txt", ios::trunc);
        }
    }
};
