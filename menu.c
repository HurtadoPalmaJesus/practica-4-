#include "lector_datos.c"    
#include "visualizacion.c"   
#include "agregar.c"      // Archivo separado
#include "quitar.c"       // Archivo separado
#include "salida.c"          

void menu() {
           // definimos el nombre de las opciones dentro de menu 
    enum opciones { VER_ALMACEN = 1, ANIADIR, VER_CARRITO, ELIMINAR, FINALIZAR };
    
    struct Producto almacen[MAX_ITEMS]; //creando un listado de 100 espacios 
    int seleccion;

    //llamamos a la funcion encargada de leer el archivo 
    if (cargar_almacen(almacen) == False) {
        printf("Error: No se pudo cargar el archivo 'products.txt'.\n");
        return;
    }
      //realizar multiples cosas sin q se cierre  
    while(1) {
        printf("\n     Tienda PC    \n");
        printf("1. Mostrar productos\n2. Agregar al carrito\n3. Mostrar carrito\n4. Eliminar del carrito\n5. Salir\n");
        printf("Seleccione una opcion: ");
        
        //filtro de errrores distinto y while getchar para limpiar la entrada 
        if (scanf("%d", &seleccion) != 1) {
            printf("Error: Ingrese un numero valido.\n");
            while(getchar() != '\n'); 
            continue;
        }
          //dependiendo el numero ejecuta la la funcion correspondiente 
        switch(seleccion) {
            case VER_ALMACEN: mostrar_productos(almacen); break;
            case ANIADIR:     agregar_al_carrito(almacen); break;
            case VER_CARRITO: mostrar_carrito(almacen); break;
            case ELIMINAR:    quitar_del_carrito(almacen); break;
            case FINALIZAR:   imprimir_ticket(almacen); return; 
            default:          printf("Opcion no valida.\n");
        }
    }                                                 
}                                                                           