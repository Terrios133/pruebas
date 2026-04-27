#include <stdio.h>
#include <windows.h>

int numero;
int i;
int tabla;
int cerrar;


int main(){

    
    do{
    
    printf("Ingrese la tabla que quiere mostrar: ");
    scanf("%d", &numero);
    printf("\t========== BIENVENIDO A LA TABLA DE MULYIPLICAR DEL %d ==========\n", numero);

    for (i = 1; i <= 10; i++){
        tabla=numero*i;
        printf("%dx%d=%d\n",numero,i,tabla);

        
    }printf("\tPara cerrar oprime [0] o para continuar oprima cualquier numero\n");
    scanf("%d",&cerrar);
    

    }while(cerrar !=0);
    printf("Saliendo...");
    Sleep(5000);
    
    
}