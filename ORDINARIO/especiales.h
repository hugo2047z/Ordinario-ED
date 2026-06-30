#ifndef ESPECIALES_H
#define ESPECIALES_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "menu.h"

struct Persona *buscarAlumno(struct Persona *ptr, char matricula[]);
void modificar(struct Persona *Lista);
void modificarPersona(struct Persona *P);
void modificarAlumno(struct Persona *P);
void modificarParcial(struct Persona *P);
void modificarMateria(struct Persona *P);
int mantenimiento(void);

struct Persona *buscarAlumno(struct Persona *ptr, char matricula[]){
    while(ptr != NULL){
        if(strcmp(ptr->PtrAlum->matricula, matricula) == 0){
            return ptr;
        }
        ptr = ptr->Ptrsig;
    }

    return NULL;
}

void modificar(struct Persona *Lista){
    struct Persona *P;
    char matricula[11];

    printf("\nModificar alumno\n");
    printf("Ingrese la matricula: ");
    scanf("%10s", matricula);

    P = buscarAlumno(Lista, matricula);

    if(P == NULL){
        printf("\nAlumno no encontrado\n");
        return;
    }
    printf("\nAlumno encontrado\n");

    int opModificar;
    int opCalificaciones;
    int opDatos;

    do{
        opModificar = menuModificar();
        switch(opModificar){
            case 1:
                do{
                    opCalificaciones = menuCalificacionesMod();
                    switch(opCalificaciones){
                        case 1:
                            modificarParcial(P);
                            break;

                        case 2:
                            modificarMateria(P);
                            break;
                    }
                }while(opCalificaciones != 3);
                break;

            case 2:
                do{
                    opDatos = menuDatos();
                    switch(opDatos){

                        case 1:
                            modificarPersona(P);
                            break;

                        case 2:
                            modificarAlumno(P);
                            break;
                    }
                }while(opDatos != 3);
                break;
        }
    }while(opModificar != 3);

}

void modificarPersona(struct Persona *P){
    char aux[100];
    printf("\nModificar datos de la persona \n");
    printf("Nombre: ");
    getchar();
    fgets(aux,sizeof(aux),stdin);

    aux[strcspn(aux,"\n")]='\0';
    free(P->Nombre);
    P->Nombre=(char *)malloc(strlen(aux)+1);

    strcpy(P->Nombre,aux);

    printf("Edad: ");
    scanf("%d",&P->edad);
    printf("Genero (H/M): ");
    scanf(" %c",&P->genero);
    printf("Fecha de nacimiento: ");
    scanf("%10s",P->fn);
    printf("\nDatos modificados correctamente\n");
}

void modificarAlumno(struct Persona *P){
    printf("\nModificar datos del alumno \n");
    printf("carrera:\n");

    P->PtrAlum->carrera=menuCarreras();

    printf("Semestre: ");
    scanf("%d",&P->PtrAlum->semestre);

    switch(P->PtrAlum->carrera){

        case 1:
            strcpy(P->PtrAlum->correo,"LB");
            break;

        case 2:
            strcpy(P->PtrAlum->correo,"AT");
            break;

        case 3:
            strcpy(P->PtrAlum->correo,"IF");
            break;

        case 4:
            strcpy(P->PtrAlum->correo,"DS");
            break;

        case 5:
            strcpy(P->PtrAlum->correo,"CA");
            break;
    }

    for(int i=0;i<4;i++)
        P->PtrAlum->correo[i+2]=P->PtrAlum->matricula[i];

    for(int i=0;i<4;i++)
        P->PtrAlum->correo[i+6]=P->PtrAlum->matricula[i+6];

    P->PtrAlum->correo[10]='\0';

    printf("\nDatos modificados correctamente\n");
}

void modificarParcial(struct Persona *P){
    int materia;
    int parcial;

    printf("Materia: ");
    scanf("%d",&materia);

    printf("Parcial: ");
    scanf("%d",&parcial);

    printf("Nueva calificacion: ");
    scanf("%f",&P->PtrAlum->calif[materia-1][parcial-1]);

    printf("\nCalificacion modificada correctamente \n");
}

void modificarMateria(struct Persona *P){
    int materia;
    printf("Materia : ");
    scanf("%d",&materia);

    for(int i=0;i<4;i++){
        printf("Calificacion %d: ",i+1);
        scanf("%f",&P->PtrAlum->calif[materia-1][i]);
    }

    printf("\nMateria modificada\n");
}

int mantenimiento(void){
    printf("\n Función en mantenimiento, vuelva pronto :) ... \n");
}
#endif