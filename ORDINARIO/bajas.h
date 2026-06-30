#ifndef BAJAS_H
#define BAJAS_H

#include <stdio.h>
#include <stdlib.h>
#include "menu.h"

int bajaPersona(struct Persona **ptr);
int bajaPersonas(struct Persona **ptr);
int bajaTodas(struct Persona **ptr);

int bajaPersona(struct Persona **ptr){
    struct Persona *aux;
    if(*ptr == NULL){
        printf("no hay personas registradas \n");
        return 0;
    }
    aux = *ptr;
    *ptr = aux->Ptrsig;
    free(aux->Nombre);
    free(aux->PtrAlum);
    free(aux);
    printf("\neliminado correctamente \n");
    return 1;
}

int bajaPersonas(struct Persona **ptr){
    int op = 1;
    if(*ptr == NULL){
        printf(" no hay personas registradas \n");
        return 0;
    }
    while(op == 1){
        bajaPersona(ptr);
        if(*ptr == NULL){
            printf("no hay personas regitradas \n");
            break;
        }
        printf("\n¿eliminar otra persona?\n");
        printf("[1] Si\n");
        printf("[2] No\n");
        scanf("%d",&op);
    }
    return 1;
}

int bajaTodas(struct Persona **ptr)
{
    if(*ptr == NULL){
        printf("no hay personas registradas\n");
        return 0;
    }

    while(*ptr != NULL){
        bajaPersona(ptr);
    }

    printf("todas las personas fueron eliminadas\n");

    return 1;
}

#endif