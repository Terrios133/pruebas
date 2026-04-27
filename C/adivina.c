#include <stdio.h>
// no olvidar el ampersand (&)

int main() {
    int numSecreto = 7;
    int numero;
    
    do{
        printf("Ingrese un numero: ");
        scanf("%d", &numero);
        if (numero==numSecreto) {
            printf("Felicidades, adivinaste el numero\n");
        }
        else if (numero < numSecreto) {
            printf("El numero secreto es mayor\n");
        }else {
            printf("El numero secreto es menor\n");
        }
    }while (numero !=numSecreto);
    return 0;
}
