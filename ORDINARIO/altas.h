#ifndef ALTAS_H
#define ALTAS_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "menu.h"

int Altas(struct Persona **ptr);
struct Persona *nuevaPersona(void);
struct Alumno *nuevoAlumno(void);
int AltasVarias(struct Persona **ptr);

int Altas(struct Persona **ptr){
    struct Persona *P=NULL;
    struct Alumno *A=NULL;
    int b=1;
    P=nuevaPersona();
    if(P==NULL){
        b=0;
        printf("\nError al registrar la persona\n");
    }else{
        A=nuevoAlumno();
        if(A==NULL){
            b=0;
            free(P);
            
        }else{
            P->PtrAlum=A;
            P->Ptrsig =*ptr;
            *ptr=P;
            printf("\nPersona registrada correctamente\n");
        }
    }
    return b;
};


struct Persona *nuevaPersona(void){
    struct Persona *P;
    char aux[100];
    int c;

    P = (struct Persona *)malloc(sizeof(struct Persona));

    if(P == NULL)
        return NULL;

    while((c = getchar()) != '\n' && c != EOF);

    printf("\nDatos de la persona \n");
    printf("Nombre completo: ");
    fgets(aux, sizeof(aux), stdin);

    //elimina el '\n' para que no cuente el salto de linea 
    aux[strcspn(aux, "\n")] = '\0';
    P->Nombre = (char *)malloc((strlen(aux) + 1) * sizeof(char));

    if(P->Nombre == NULL){
        free(P);
        return NULL;
    }

    strcpy(P->Nombre, aux);

    printf("Edad: ");
    scanf("%d", &P->edad);

    do{
        printf("Genero (H/M): ");
        scanf(" %c", &P->genero);

        if(P->genero!='H' && P->genero!='h' && P->genero!='M' && P->genero!='m'){
            printf("Genero no válido. Escriba únicamente H o M.\n");
        }
    }while(P->genero!='H' && P->genero!='h' && P->genero!='M' && P->genero!='m');

    do{

        printf("Fecha de nacimiento (dd/mm/aaaa): ");
        scanf("%10s", P->fn);

        if(strlen(P->fn)!=10){
            printf("Formato incorrecto. Ejemplo: 10/10/2000\n");
        }

    }while(strlen(P->fn)!=10);
    
    P->PtrAlum = NULL;
    P->Ptrsig = NULL;

    return P;
}

struct Alumno *nuevoAlumno(void){
    struct Alumno *A;
    int c;
    float pr;

    A = (struct Alumno *)malloc(sizeof(struct Alumno));

    if(A == NULL)
        return NULL;

    printf("\nDATOS DEL ALUMNO \n");
 
    do{
        printf("Matricula (10 digitos): ");
        scanf("%10s", A->matricula);

        if(strlen(A->matricula) != 10){
            printf("La matricula debe contener exactamente 10 caracteres.\n");
        }

    }while(strlen(A->matricula) != 10);

    do{

        A->carrera = menuCarreras();
        if(A->carrera>=1 && A->carrera<=5){
            break;
        }
        printf("Opcion no valida.\n");

    }while(1);

    do{
        printf("Semestre: ");
        if(scanf("%d",&A->semestre)==1 && A->semestre>0){
            break;
        }
        printf("Semestre no valido.\n");
        while((c=getchar())!='\n' && c!=EOF);
    }while(1);

    switch(A->carrera){
        case 1:
            strcpy(A->correo,"LB");
            break;
        case 2:
            strcpy(A->correo,"AT");
            break;
        case 3:
            strcpy(A->correo,"IF");
            break;
        case 4:
            strcpy(A->correo,"DS");
            break;
        case 5:
            strcpy(A->correo,"CA");
            break;
    }

    //agrega los primeros cuatro digitos al correo 
    for(int i=0;i<4;i++){
        A->correo[i+2]=A->matricula[i];
    }
    //ultimos cuatro digitos
    for(int i=0;i<4;i++)
        A->correo[i+6]=A->matricula[i+6];

    A->correo[10]='\0';

    printf("\nCorreo institucional: %s@unsij.edu.mx\n",A->correo);

    printf("\ncalificaciones: \n");

    for(int i=0;i<5;i++){
        printf("Materia %d: ",i+1);
        for(int j=0;j<4;j++){
            A->calif[i][j]=rand()%11;
            printf("%.0f ",A->calif[i][j]);
        }
        printf("\n");
    }

    for(int i=0;i<5;i++){
        pr=0;
        pr+=A->calif[i][0]/6;
        pr+=A->calif[i][1]/6;
        pr+=A->calif[i][2]/6;
        pr+=A->calif[i][3]/2;
        A->calif[i][4]=pr;
    }

    printf("\nPromedio final:\n");

    for(int i=0;i<5;i++){

        printf("Materia %d: %.2f\n",
               i+1,
               A->calif[i][4]);
    }

    return A;
}


int AltasVarias(struct Persona **ptr){
    int opcion;
    do{
        Altas(ptr);
        printf("\n¿Desea registrar otra persona?\n");
        printf("[1] Si\n");
        printf("[2] No\n");
        scanf("%d",&opcion);
    }while(opcion == 1);

    return 1;
}

#endif
