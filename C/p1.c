//esto es una prueba

#include <stdio.h>
#include <stdlib.h>

//estruct pacientes
struct Paciente{
    int ficha;
    char nombre[30];
    char apPaterno[30];
    char apMaterno[30]; 
    char servicio[50];
    struct Paciente *sig;
};

//colas por cada servicio
struct Paciente *vacunacion=NULL;
struct Paciente *prenatal=NULL;
struct Paciente *general=NULL;

//pila para deshacer acciones
struct Paciente *pila=NULL;

// variables
int opc;
int contFichas=1;

//funciones
void menu();
void agregarPacientes();
void asignarFicha();
void gestionarAtencion();
void emitirReporte();
void mostrarPacientes();
void cerrarPrograma();

int main(){
    menu();
    return 0;
}

//menu
void menu(){
do{
    printf("-----Administrador De Consultas-----\n");
        printf("[1] Registrar pacientes\n");
        printf("[2] Mostrar pacientes\n");
        printf("[3] Gestionar la atencion de los pacientes\n");
        printf("[4] Emitir un reporte\n");
        printf("[5] Cerrar programa\n");
        printf("Elige una opcion: ");
        scanf("%d", &opc);
        printf("\n");
        
        switch (opc){
        case 1:
            registrarPacientes();
            break;
        case 2:
            mostrarPacientes();
            break;
        case 3:
            gestionarAtencion();
            break;  
        case 4:
            emitirReporte();
            break;
        case 5:
            cerrarPrograma();
            break;
        default:
            printf("opcion no valida\n");

        }
    }while(opc !=5);
    printf("Cerrando programa...");
}

//agregar pacientes
void registrarPacientes(){
    struct Paciente *nuevo = (struct Paciente*) malloc(sizeof(struct Paciente));
    printf("Nombre: ");
    scanf("%s", nuevo->nombre);
    printf("apPaterno: ");
    scanf("%s", nuevo->apPaterno);
    printf("apMaterno: ");
    scanf("%s", nuevo->apMaterno);
    
    printf("servicio (V=vacunacion P=prenatal G=general O=otro");
    scanf("%c", nuevo->servicio);
    nuevo->ficha=contadorFichas++;
    nuevo->sig=NULL;
    
    //insertar en la cola según el servicio 
    struct paciente **cola;
    switch(nuevo->servicio){
    case 'V':
        cola = &vacunacion;
        break;
    
    case 'P':
        cola = &prenatal;
        break;
    case 'G':
        cola = &general;
        break;
    default:
        cola = &otro;
    }
    if(*cola=NULL){
        *cola = nuevo;
    }else{
        struct paciente *temp = *cola;
        while (temp->sig !=NULL){
        temp = temp->sig;
    }
        temp->sig = nuevo;
    }
        printf("Paciente agregado con ficha %d\n", nuevo->ficha);
}

//Mostrar paciente
void mostrarPacientes(){

}

void gestionarAtencion(){

}

void emitirReporte(){

}

void cerrarPrograma(){

}