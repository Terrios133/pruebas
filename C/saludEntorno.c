#include<stdio.h>
#include<stdlib.h>

// prototipos de funciones
void menu();
void registrarPacientes();
void gestionarAtencion();
void emitirReporte();
void mostrarPacientes();
void terminarDia();
void cerrarPrograma();

// variables globales
int opc;
int contFicha = 0;
int buscarFicha;

// estructura pacientes
struct pacientes {
    char nombre[30];
    char apPaterno[30];
    char apMaterno[30];
    int servicio; // 0 = no asignado
    int fichas;
    struct pacientes *sig;
};



// lista principal
struct pacientes *inicio = NULL;
struct pacientes *final = NULL;


int main() {
    menu();
    return 0;
}

void menu() {
    do {
        printf("\n----- Administrador De Consultas -----\n");
        printf("[1] Registrar pacientes\n");
        printf("[2] Gestionar atencion\n");
        printf("[3] Emitir reporte\n");
        printf("[4] Mostrar pacientes\n");
        printf("[5] Terminar dia\n");
        printf("[6] Salir\n");
        printf("Opcion: ");
        scanf("%d", &opc);

        switch(opc) {
        case 1:
            registrarPacientes();
            break;
        case 2:
            gestionarAtencion();
            break;
        case 3:
            emitirReporte();
            break;
        case 4:
            mostrarPacientes();
            break;
        case 5:
            terminarDia();
            break;
        case 6:
            cerrarPrograma();
            break;
        default:
            printf("Opcion invalida\n");
        }

    } while(opc != 5);
}

// registrar paciente
void registrarPacientes() {
// acá accedemos a la estructura pacientes para
// poder usar nombre, apellidos y ficha
    struct pacientes *nuevo = (struct pacientes*) malloc(sizeof(struct pacientes));

    printf("\nNombre: ");
    scanf("%s", nuevo->nombre);
    printf("Apellido paterno: ");
    scanf("%s", nuevo->apPaterno);
    printf("Apellido materno: ");
    scanf("%s", nuevo->apMaterno);

// contFicha++ es un contador
    contFicha++;
    nuevo->fichas = contFicha;
    nuevo->servicio = 0;
    nuevo->sig = NULL;

    if(inicio == NULL) {
        inicio = final = nuevo;
    } else {
        final->sig = nuevo;
        final = nuevo;
    }

    printf("Paciente registrado con ficha %d\n", nuevo->fichas);
}

// gestionar atencion
void gestionarAtencion() {
    if(inicio == NULL) {
        printf("No hay pacientes registrados\n");
        return;
    }

    printf("Ingrese numero de ficha: ");
    scanf("%d", &buscarFicha);

    struct pacientes *temp = inicio;

    while(temp != NULL) {
        if(temp->fichas == buscarFicha) {

            printf("\nPaciente encontrado:\n");
            printf("%s %s %s\n",temp->nombre,temp->apPaterno,temp->apMaterno);

            printf("\nSeleccione servicio:\n");
            printf("1. Vacunacion\n");
            printf("2. Prenatal\n");
            printf("3. Chequeo\n");
            printf("4. Cronicas\n");
            printf("Opcion: ");
            scanf("%d", &temp->servicio);
            printf("Servicio asignado correctamente\n");
            return;
        }
        temp = temp->sig;
    }

    printf("Paciente no encontrado\n");
}

// emitir reporte
void emitirReporte() {
    printf("\nReporte generado correctamente (pendiente mejorar)\n");
}

// mostrar pacientes
void mostrarPacientes() {
    if(inicio == NULL) {
        printf("No hay pacientes registrados\n");
        return;
    }

    struct pacientes *temp = inicio;

    while(temp != NULL) {
        printf("\nNombre: %s %s %s\n",temp->nombre,temp->apPaterno,temp->apMaterno);
        printf("Ficha: %d\n", temp->fichas);

        switch(temp->servicio) {
        case 1:
            printf("Servicio: Vacunacion\n");
            break;
        case 2:
            printf("Servicio: Prenatal\n");
            break;
        case 3:
            printf("Servicio: Chequeo\n");
            break;
        case 4:
            printf("Servicio: Cronicas\n");
            break;
        default:
            printf("Servicio: No asignado\n");
        }

        printf("-------------------------\n");

        temp = temp->sig;
    }
}


// terminar día
void terminarDia(){
}

// salir
void cerrarPrograma() {
    printf("Cerrando programa...\n");
}