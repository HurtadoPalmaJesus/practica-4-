void imprimir_ticket(struct Producto lista[MAX_ITEMS]) {
    float total = 0;
    int tiene_productos = 0;

    // 1. COMPROBACIÓN DE CARRITO VACÍO
    // Antes de imprimir, revisamos si el usuario realmente compró algo.
    for(int i = 0; i < MAX_ITEMS; i++) {
        if (lista[i].carrito > 0) {
            tiene_productos = 1;
            break;
        }
    }

    if (!tiene_productos) {
        printf("\nNo se realizo ninguna compra. ¡Gracias por visitarnos!\n");
        return;
    }

    // 2. GENERACIÓN DEL TICKET
    printf("\n---------- TICKET DE VENTA ----------\n");
    printf("%-20s | %-7s | %-7s\n", "Producto", "Cant.", "Subtotal");
    printf("-------------------------------------\n");

    for(int i = 0; i < MAX_ITEMS; i++) {
        if (lista[i].carrito > 0) {
            float subtotal = lista[i].precio * lista[i].carrito;
            
            // Imprime detalle: Nombre, Cantidad y Subtotal calculado
            printf("%-20s | %-7.0f | $%-7.2f\n", 
                    lista[i].nombre, 
                    lista[i].carrito, 
                    subtotal);
            
            total += subtotal; // Acumula el precio final
        }
    }

    // 3. CIERRE DE FACTURA
    printf("-------------------------------------\n");
    printf("TOTAL A PAGAR: $%.2f\n", total);
    printf("¡Gracias por su compra!\n\n");
}