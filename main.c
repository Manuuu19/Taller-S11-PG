#include <stdio.h>
#include "aizaga.h"

int main()
{
    struct Producto productos[MAX_PRODUCTOS];
    ingresarProductos(productos,MAX_PRODUCTOS);
    mostrarProductos(productos, MAX_PRODUCTOS);

    printf("\n Total: %.2f", totalInventario(productos, MAX_PRODUCTOS));

    return 0;
}