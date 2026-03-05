void quitar_del_carrito(struct Producto lista[MAX_ITEMS]) {
    // ¿Hay algo que quitar?
    int vacio = 1;
    for(int i = 0; i < MAX_ITEMS; i++) {
        if (lista[i].carrito > 0) {
            vacio = 0;
            break;
        }
    }

    if (vacio) {
        printf("\nNo hay productos en tu carrito para eliminar.\n");
        return;
    }

    int id, cant; 
    printf("\nID a retirar (1-100): ");
    
    // Filtro de error de entrada
    if (scanf("%d", &id) != 1) {
        while(getchar() != '\n'); 
        return; 
    }
    
    id--; // Ajuste de índice: Usuario 1 -> Array 0

    // 2. VALIDACIÓN DE EXISTENCIA EN CARRITO
    if (id < 0 || id >= MAX_ITEMS || lista[id].carrito <= 0) {
        printf("Error: ID del producto no existe en tu carrito.\n");
        return;
    }

    printf("Cantidad a remover: ");
    scanf("%d", &cant);

    // 3. LÓGICA DE BALANCE
    if (cant > 0 && cant <= lista[id].carrito) {
        lista[id].carrito -= cant; // Restamos del carrito
        lista[id].stock += cant;   // Regresa al stock de la tienda
        printf("Carrito actualizado con exito!\n");
    } else {
        printf("Error: Cantidad no valida.\n");
    }
}