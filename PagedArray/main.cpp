#include <iostream>
#include "Scripts/Generator.cpp"

using namespace std;

int main() {
    cout << "=== INICIANDO PROGRAMA ===" << endl;

    Generator generador;

    // Crear el archivo en main y pasarlo por referencia
    ofstream archivo_out;
    generador.generar_archivo(archivo_out);

    // Agregar números
    generador.agregar_num_archivo(archivo_out);
    generador.agregar_num_archivo(archivo_out);
    generador.agregar_num_archivo(archivo_out);

    // Cerrar archivo de escritura
    archivo_out.close();

    // Ahora leer el archivo
    ifstream archivo_in("ejemplo.txt");
    generador.leer_archivo(archivo_in);
    archivo_in.close();

	//borra el contenido del archivo para la próxima ejecución
	generador.limpiar_archivo(archivo_out);

    return 0;
}