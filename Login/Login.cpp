#include <iostream>
#include <windows.h>
#include <cstdlib>
#include <string>
#include <fstream>

using namespace std;
void color(int c) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), c);
}
bool cargarCredenciales(string& usuarioGuardado, string& contraGuardada) {
    ifstream archivo("usuario.txt");

    if (!archivo.is_open()) {
        cout << "ERROR: No se pudo abrir el archivo de credenciales.\n";
        return false;
    }

    getline(archivo, usuarioGuardado);   // Lee la primera línea (usuario)
    getline(archivo, contraGuardada);    // Lee la segunda línea (contraseña)

    archivo.close();
    return true;
}
void caratula() {
    system("color 0A");
    cout << "\n\n";
    cout << "\t\t\t\t  ###########################################################################################" << endl;
    cout << "\t\t\t\t  ##                                                                                       ##" << endl;
    cout << "\t\t\t\t  ##          **************************************************************               ##" << endl;
    cout << "\t\t\t\t  ##         **            UNIVERSIDAD MARIANO GALVEZ DE                   **              ##" << endl;
    cout << "\t\t\t\t  ##        **                    GUATEMALA                                 **             ##  " << endl;
    color(4);
    cout << "\t\t\t\t  ##       **                                                                **            ##" << endl;
    cout << "\t\t\t\t  ##      **       INGENIERIA EN EN SISTEMAS Y CIENCIAS DE LA COMPUTACION     **           ##" << endl;
    cout << "\t\t\t\t  ##     **                   PROYECTO DE PROGRAMACION                         **          ##" << endl;
    cout << "\t\t\t\t  ##    **               SISTEMA DE VENTA DE PIEDRAS EXCLUSIVAS                 **         ## " << endl;
    color(5);
    cout << "\t\t\t\t  ##   **              ___________           ______________                      **        ##" << endl;
    cout << "\t\t\t\t  ##  **              /           '         /              '                      **       ##" << endl;
    cout << "\t\t\t\t  ## **              /_/---------\_'        |               '                      **       ##" << endl;
    cout << "\t\t\t\t  ## **                   /  /              /                '                    **       ##" << endl;
    cout << "\t\t\t\t  ## **                  /  /              .                  '                   **       ## " << endl;
    cout << "\t\t\t\t  ## **                 /  /         ______                    '                  **       ##" << endl;
    cout << "\t\t\t\t  ## **                /  /         /                           '                 **       ##" << endl;
    cout << "\t\t\t\t  ## **               /  /         /                             '                **       ##" << endl;
    cout << "\t\t\t\t  ## **              (__/         /_______________________________'               **       ## " << endl;
    cout << "\t\t\t\t  ## **                                                                           **       ## " << endl;
    cout << "\t\t\t\t  ## **                                                                           **       ## " << endl;
    color(9);
    cout << "\t\t\t\t  ## **        INTEGRANTES:                          CARNET:                      **       ## " << endl;
    cout << "\t\t\t\t  ## **        Karla Mariela Palax Tuy               2290-24-14588                **       ## " << endl;
    cout << "\t\t\t\t  ## **        Jayron Josue Guarchaj Menchu          2290-22-14395                **       ##" << endl;
    cout << "\t\t\t\t  ## **        Sergio Orlando Tzay Cuc               2290-19-19297                **       ## " << endl;
    cout << "\t\t\t\t  ##  **                                                                         **        ##  " << endl;
    cout << "\t\t\t\t  ##   **                                                                       **         ## " << endl;
    color(2);
    cout << "\t\t\t\t  ##    **                         SOLOLA, 2026                                **          ## " << endl;
    cout << "\t\t\t\t  ##     **                                                                   **           ## " << endl;
    cout << "\t\t\t\t  ##      **                                                                 **            ## " << endl;
    cout << "\t\t\t\t  ##       *******************************************************************             ##" << endl;
    cout << "\t\t\t\t  ###########################################################################################" << endl;
    cout << "\n\t\t\t\t"; system("pause");

}
void Login() {
    system("cls");
    system("color 9");
    string usuarioGuardado, contraGuardada;

    // Cargar credenciales desde el archivo
    if (!cargarCredenciales(usuarioGuardado, contraGuardada)) {
        cout << "No se puede iniciar el sistema.\n";
        cin.get();
        return;
    }

    string usuario, contras;
    while (true) {
        cout << "\n\n\n\n";
        cout << "\t\t\t\t############################################################\n";
        cout << "\t\t\t\t##                     INICIAR SESION                     ##\n";
        cout << "\t\t\t\t############################################################\n";
        cout << "\t\t\t\t##                                                        ##\n";
        cout << "\t\t\t\t##\tUSUARIO:";
        getline(cin, usuario);
        cout << "\t\t\t\t##\tCONTRASENA:";
        getline(cin, contras);
        cout << "\t\t\t\t##                                                        ##\n";
        cout << "\t\t\t\t############################################################\n";

        if (usuario == usuarioGuardado && contras == contraGuardada) {
            color(2);
            cout << "\t\t\t\t############################################################\n";
            cout << "\t\t\t\t##                                                        ##\n";
            cout << "\t\t\t\t##          BIENVENIDO, " << usuario << "! \t\t\t\t  ##\n";
            cout << "\t\t\t\t##                                                        ##\n";
            cout << "\t\t\t\t##                                                        ##\n";
            cout << "\t\t\t\t############################################################\n";
            break;
        }
        else {
            color(4);
            system("cls");
            cout << "\t\t\t\t############################################################\n";
            cout << "\t\t\t\t##                                                        ##\n";
            cout << "\t\t\t\t##      DATOS INCORRECTOS.Acceso denegado.                ##\n";
            cout << "\t\t\t\t##                                                        ##\n";
            cout << "\t\t\t\t##                                                        ##\n";
            cout << "\t\t\t\t############################################################\n";
        }
    }
    color(7);
    cout << "\n\t\t\t\t"; system("pause");

}
int main() {
    caratula();
    Login();
    return 0;
}

