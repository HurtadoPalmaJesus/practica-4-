#include <stdio.h>
#define MAX_ITEMS 100 

//agrupand variables en uno
struct Producto {
    char nombre[50]; 
    float precio;
    float stock;
    float carrito; 
};
//false 0 true 1
enum boolean {False, True};

#include "menu.c"

int main() {
    menu(); 
    return 0;
}