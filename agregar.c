//modifica el arreglo no devuelve valor 
void agregar_al_carrito(struct Producto lista[MAX_ITEMS]) {//resibe lista arreglo
    int id, cant;//variables para el usuario
    printf("\nSeleccione el ID (1-100): ");
    if (scanf("%d", &id) != 1) {//protecion contra erores(letras) de tecla 1bn 0 fallo 
        while(getchar() != '\n'); //limpia el buffer
        return;
    }
    id--; //1-100
      //validacion de existencia 
      //revisa el id y que el nombre no este vacio
    if (id < 0 || id >= MAX_ITEMS || lista[id].nombre[0] == '\0') {
        printf("Error: ID del producto no existe en el sistema.\n");
        return;
    }
    
    printf("Cantidad a comprar: ");
    scanf("%d", &cant);
//que no pida cantidades negativas y q la tienda tenga suficiente
    if (cant > 0 && cant <= lista[id].stock) {
        lista[id].carrito += cant;// Sumamos la cantidad a la cuenta del usuario.
        lista[id].stock -= cant;// Restamos la cantidad de lo que hay en el estante.
        printf("¡Agregado al carrito con exito!\n");
    } else {
        printf("Error: Cantidad no disponible en stock.\n");
    }
}