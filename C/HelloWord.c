#include<stdio.h>

int menu();
int suma();
int cerrarPrograma();

int operador1, operador2;
int resultado;

int main(){
    menu();
    suma();
    cerrarPrograma();

    return 0;
}

int menu(){
    int opc=0;

    do{
        printf("===== Calculadora =====\n");
        printf("[1] Suma\n");
        printf("[6] Cerrar programa\n");
        printf("Elije una opcion\n");
        scanf("%d",&opc);

        switch(opc){
            case 1:
                suma();
                break;

            case 6:
                cerrarPrograma();
                break;

            default:
                printf("Opcion Invalida\n");
                printf("Intente de nuevo...\n");
        }

    }while(opc !=6);
}

int suma(){
    printf("Ingrese el primer digito: ");
    scanf("%d",&operador1);
    printf("Ingrese el segundo digito; ");
    scanf("%d",&operador2);

    resultado=operador1+operador2;
    printf("El resultado es: %d\n",resultado);
}

int cerrarPrograma(){
    printf("Saliendo...");
}