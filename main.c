#include <stdio.h>
#include "funciones.h"



int main (int argc, char *argv[]) {

    int x[5]={45,65,1,4,-7};
    int y[5]={-2,45,5,7,-9};

    int z[5]={0};

    sumaVectores(x,y,z); //sumaVectores(0x2348,0xA45E,0xE891)

    for (int i = 0; i < 5; i++)
    {
        printf("%d\n",z[i]);
    }  

    return 0;
}

