//la funcion devuelve t o f 
//como parametro el arreglo de estructuras 
enum boolean cargar_almacen(struct Producto lista[MAX_ITEMS]) {
    FILE *f = fopen("products.txt", "r");//puntero de archivo 
    if (f == NULL) return False;

    // Arreglo multidimensional para procesar nombres Buffer de filas x columnas
    char buffer_nombres[MAX_ITEMS][50];

    for (int i = 0; i < MAX_ITEMS; i++) {//bucle que recorre el archivo y llena el almacen 
        lista[i].carrito = 0;  //inicializamos carritoen 0 a cada producto 
        
        // Lee el nombre al buffer multidimensional, el precio y el stock
        //%49 lee 49 caracteres hasta encontrar una coma y guarda en la matriz 
        if (fscanf(f, " %49[^,], %f, %f", buffer_nombres[i], &lista[i].precio, &lista[i].stock) != 3) {
            fscanf(f, "%*[^\n]"); // Salta líneas de texto basura
            i--; //para no dejar hueco vacio
            if(feof(f)) break;//llegando a lo ultimo del archivo termina bucle 
            continue;
        }

        // Transferencia del arreglo multidimensional a la estructura
        //copiamos los caracteres guardadps en buffer
        for(int j = 0; j < 50; j++) {
            lista[i].nombre[j] = buffer_nombres[i][j];//si termina el nmbre deja de copiar 
        }
    }
    fclose(f);
    return True;
}