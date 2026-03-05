void mostrar_productos(struct Producto lista[MAX_ITEMS]) {
    printf("\n%-5s | %-34s | %-10s | %-10s\n", "ID", "Producto", "Precio", "Stock");
    printf("-----------------------------------------------------------------\n");
    for (int i = 0; i < MAX_ITEMS; i++) {
        if (lista[i].nombre[0] != '\0' && lista[i].stock > 0) {
            printf("%-5d | %-34s | $%-9.2f | %-10.0f\n", i + 1, lista[i].nombre, lista[i].precio, lista[i].stock);
        }
    }
}

void mostrar_carrito(struct Producto lista[MAX_ITEMS]) {
    float total = 0;
    int vacio = 1;

    // Verificar si hay artículos
    for(int i = 0; i < MAX_ITEMS; i++) {
        if (lista[i].carrito > 0) {
            vacio = 0;
            break;
        }
    }

    if (vacio) {
        printf("\nEl carrito esta actualmente vacio.\n");
        return;
    }

    printf("\n    CARRITO ACTUAL    \n");
    for(int i = 0; i < MAX_ITEMS; i++) {
        if (lista[i].carrito > 0) {
            float sub = lista[i].precio * lista[i].carrito;
            printf("ID: %d | %-20s | Cant: %.0f | Sub: $%.2f\n", i + 1, lista[i].nombre, lista[i].carrito, sub);
            total += sub;
        }
    }
    printf("Total acumulado: $%.2f\n", total);
}