#include <iostream>
using namespace std;


struct Nodo {
    int dato;
    Nodo* siguiente;
};


Nodo* crearNodo(int valor) {
    Nodo* nuevo = new Nodo;
    nuevo->dato = valor;
    nuevo->siguiente = nullptr;
    return nuevo;
}


void insertarNodo(Nodo*& cabeza, int valor) {
    Nodo* nuevo = crearNodo(valor);
    if (cabeza == nullptr) {
        cabeza = nuevo;
    } else {
        Nodo* temp = cabeza;
        while (temp->siguiente != nullptr) {
            temp = temp->siguiente;
        }
        temp->siguiente = nuevo;
    }
}


void mostrarLista(Nodo* cabeza) {
    Nodo* temp = cabeza;
    cout << "\nLista enlazada completa: ";
    while (temp != nullptr) {
        cout << temp->dato << " -> ";
        temp = temp->siguiente;
    }
    cout << "NULL" << endl;
}


void liberarLista(Nodo*& cabeza) {
    Nodo* temp;
    while (cabeza != nullptr) {
        temp = cabeza;
        cabeza = cabeza->siguiente;
        delete temp;
    }
    cout << "\nMemoria liberada correctamente." << endl;
}

int main() {
    Nodo* lista = nullptr;

    int n, valor;
    cout << "Cuantos nodos desea crear? ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Ingrese el valor del nodo " << i + 1 << ": ";
        cin >> valor;
        insertarNodo(lista, valor);
    }


    mostrarLista(lista);


    liberarLista(lista);

    return 0;
}