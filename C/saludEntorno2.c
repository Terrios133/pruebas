#include<stdio.h>
#include<stdlib.h>

//prototipos de funciones
void menu();
void registrarPacientes();
void asignarFicha();
void gestionarAtencion();
void emitirReporte();
void mostrarPacientes();
void cerrarPrograma();

//variables globales
int opc;

//estructura para pacientes
struct pacientes{
    char nombre[30];
    char apPaterno[30];
    char apMaterno[30];
    char servicio; //vacunacion, prenatal, general.
    int fichas;
    struct pacientes *sig;
};

//colas para cada servicio
struct pacientes *prenatal=NULL;
struct pacientes *chequeo=NULL; //chequeo de presión arterial.
struct pacientes *cronicas=NULL; //seguimiento de enfermedades crónicas.

//pila para deshacer acciones
struct pacientes *pila=NULL;

int main(){
    menu();
    return 0;
}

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
            printf("opcion no valida");
        }
    }while (opc !=5);
     printf("Cerrando programa...");
}

//agregar pacientes.
void registrarPacientes(){
    //metodo que conecta con struct pacientes y asigna los datos a cada campo.
    struct pacientes *nuevo = (struct pacientes *)malloc(sizeof(struct pacientes));
    printf("Ingrese los datos del paciente:\n");
    printf("Nombre: ");
    scanf("%s", nuevo->nombre);
    printf("apPaterno: ");
    scanf("%s", nuevo->apPaterno);
    printf("apMaterno: ");
    scanf("%s", nuevo->apMaterno);
}

void asignarFicha(){
    printf("Asignando ficha al paciente...\n");
}

void gestionarAtencion(){
    printf("Gestionando la atención de los pacientes...\n");
}

void emitirReporte(){
    printf("Emitiendo reporte de pacientes atendidos...\n");
}

void mostrarPacientes(){
    //metodo para mostrar los pacientes registrados
    //se rrecorre la lista de pacientes y se muestran sus datos.
    printf("Mostrando pacientes registrados...\n");
    if(inicio=NULL){
        printf("No hay pacientes registrados.\n");{
            
        }

    if(inicio=NULL){
        printf("No hay pacientes registrados.\n");
    }else{
        struct pacientes *temp=pacientes;
        while(temp !=NULL){
            printf("Nombre: %s %s %s\n", temp->nombre, temp->apPaterno, temp->apMaterno);
            printf("Servicio: %c\n", temp->servicio);
            printf("Ficha: %d\n", temp->fichas);
            printf("-----------------------------\n");
            temp=temp->sig;
        }
    }
}

void cerrarPrograma(){
    printf("Cerrando programa...");
}