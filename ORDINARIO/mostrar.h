#ifndef MOSTRAR_H
#define MOSTRAR_H

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "menu.h"

int mostrarTodas(struct Persona *ptr);
int mostrarCarrera(struct Persona *ptr);
int mostrarSemestre(struct Persona *ptr);
int mostrarCarreraSemestre(struct Persona *ptr);
int buscarNombre(struct Persona *ptr);
int buscarMatricula(struct Persona *ptr);

void imprimirPersona(struct Persona *P){

    printf("Nombre: %s\n",P->Nombre);
    printf("Edad: %d\n",P->edad);
    printf("Genero: %c\n",P->genero);
    printf("Fecha de nacimiento: %s\n",P->fn);
    printf("Matricula: %s\n",P->PtrAlum->matricula);
    printf("Carrera: ");

    switch(P->PtrAlum->carrera){

        case 1:
            printf("Licenciatura en Biologia\n");
            break;

        case 2:
            printf("Licenciatura en Administracion Turistica\n");
            break;

        case 3:
            printf("Ingenieria Forestal\n");
            break;

        case 4:
            printf("Ingenieria en Desarrollo de Software y Sistemas Inteligentes\n");
            break;

        case 5:
            printf("Licenciatura en Ciencias Ambientales\n");
            break;
    }

    printf("Semestre: %d\n",P->PtrAlum->semestre);
    printf("Correo: %s@unsij.edu.mx\n",P->PtrAlum->correo);

    printf("\nCALIFICACIONES\n");
    for(int i=0;i<5;i++){
        printf("Materia %d: ",i+1);
        for(int j=0;j<5;j++){

            printf("%.1f ",P->PtrAlum->calif[i][j]);

        }
        printf("\n");
    }

}


int mostrarTodas(struct Persona *ptr)
{
    if(ptr==NULL){
        printf("No hay personas registradas\n");
        return 0;
    }

    while(ptr!=NULL){
        imprimirPersona(ptr);
        ptr=ptr->Ptrsig;
    }
    return 1;
}

int mostrarCarrera(struct Persona *ptr){
    int car;
    car=menuCarreras();
    while(ptr!=NULL){
        if(ptr->PtrAlum->carrera==car){
            imprimirPersona(ptr);
        }
        ptr=ptr->Ptrsig;
    }
    return 1;
}

int mostrarSemestre(struct Persona *ptr){
    int sem;
    printf("Semestre: ");
    scanf("%d",&sem);
    while(ptr!=NULL){
        if(ptr->PtrAlum->semestre==sem){
            imprimirPersona(ptr);
        }
        ptr=ptr->Ptrsig;
    }
    return 1;
}

int mostrarCarreraSemestre(struct Persona *ptr){
    int car;
    int sem;
    car=menuCarreras();
    printf("Semestre: ");
    scanf("%d",&sem);
    while(ptr!=NULL){
        if(ptr->PtrAlum->carrera==car && ptr->PtrAlum->semestre==sem){
            imprimirPersona(ptr);
        }
        ptr=ptr->Ptrsig;
    }
    return 1;
}

int buscarNombre(struct Persona *ptr){
    char nombre[100];
    int c;
    while((c=getchar())!='\n' && c!=EOF);
    printf("Nombre: ");
    fgets(nombre,sizeof(nombre),stdin);
    nombre[strcspn(nombre,"\n")]='\0';

    while(ptr!=NULL){
        if(strcmp(ptr->Nombre,nombre)==0){
            imprimirPersona(ptr);
            return 1;
        }
        ptr=ptr->Ptrsig;
    }

    printf("\nPersona no encontrada\n");
    return 0;
}

int buscarMatricula(struct Persona *ptr){
    char matricula[11];

    printf("Matricula: ");
    scanf("%10s",matricula);

    while(ptr!=NULL){
        if(strcmp(ptr->PtrAlum->matricula,matricula)==0){
            imprimirPersona(ptr);
            return 1;
        }
        ptr=ptr->Ptrsig;
    }
    printf("\nAlumno no encontrado\n");
    return 0;
}

#endif