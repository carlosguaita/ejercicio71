#include <stdio.h>
#include "funciones.h"

int suma(int a, int b){
    int s= a+b;
    return s;
}

void sumaVectores(int a[], int b[], int c[]){
    for (int i = 0; i < 5; i++)
    {
        c[i]=a[i]+b[i];
    }
}


