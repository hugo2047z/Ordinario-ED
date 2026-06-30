#ifndef MENU_H
#define MENU_H

#include <stdio.h>

int menuPrincipal(void);
int menuAltas(void);
int menuCarreras(void);
int menuBajas(void);
int menuMostrar(void);
int menuEspecial(void);
int menuCalificaciones(void);
int menuSemestre(void);
int menuCalificacionesMod(void);
int menuModificar(void);
int menuDatos(void);

int menuPrincipal(void){
    int a;
    printf("\n MENU \n");
    printf("[1] Altas \n");
    printf("[2] Bajas\n");
    printf("[3] Mostrar \n");
    printf("[4] Funciones especiales \n");
    printf("[5] salir \n");
    printf("Opcion: ");
    scanf("%d", &a);
    return a;
}

int menuAltas(void){
    int a;
    printf("\n MENU \n");
    printf("[1] Dar de alta una persona \n");
    printf("[2] Dar de alta varias personas\n");
    printf("[3] Salir \n");
    printf("Opcion: ");
    scanf("%d", &a);
    return a;
}

int menuBajas(void){
    int b;
    printf("\n MENU \n");
    printf("[1] Eliminar a una persona \n");
    printf("[2] Eliminar a varias personas\n");
    printf("[3] Eliminar a todas las personas\n");
    printf("[4] Salir \n");
    printf("Opcion: ");
    scanf("%d", &b);
    return b;
}

int menuCarreras(void){
    int op;
    printf("\nCARRERAS\n");
    printf("[1] Licenciatura en Biología\n");
    printf("[2] Licenciatura en Administración Turística\n");
    printf("[3] Ingeniería Forestal\n");
    printf("[4] Ingeniería en Desarrollo de Software y Sistemas Inteligentes\n");
    printf("[5] Licenciatura en Ciencias Ambientales\n");
    printf("Opcion: ");
    scanf("%d",&op);
    return op;
}

int menuMostrar(void){
    int op;
    printf("\nMOSTRAR\n");
    printf("[1] Todas las personas \n");
    printf("[2] Carrera \n");
    printf("[3] Semestre \n");
    printf("[4] Carrera y semestre\n");
    printf("[5] Nombre\n");
    printf("[6] Matricula\n");
    printf("[7] Salir \n");
    printf("Opcion: ");
    scanf("%d",&op);
    return op;
}

int menuEspecial(void){
    int op;
    printf("\nFunciones especiales\n");
    printf("[1] Modificar\n");
    printf("[2] Calificaciones \n");
    printf("[3] Salir\n");
    printf("Opcion: ");
    scanf("%d",&op);
    return op;
}

int menuCalificaciones(void){
    int op;
    printf("\nCalificaciones\n");
    printf("[1] Semestre\n");
    printf("[2] Carrera\n");
    printf("[3] Salir\n");
    printf("Opcion: ");
    scanf("%d",&op);
    return op;
}

int menuSemestre(void){
    int op;
    printf("\nSEMESTRE\n");
    printf("[1] Materia\n");
    printf("[2] Parcial\n");
    printf("[3] Salir\n");
    printf("Opcion: ");
    scanf("%d",&op);
    return op;
}

int menuModificar(void){
    int op;
    printf("\nModificar\n");
    printf("[1] Calificaciones\n");
    printf("[2] Datos\n");
    printf("[3] Salir\n");
    printf("Opcion: ");
    scanf("%d",&op);
    return op;
}

int menuCalificacionesMod(void){
    int op;
    printf("\nCALIFICACIONES\n");
    printf("[1] Parcial\n");
    printf("[2] Materia\n");
    printf("[3] Salir\n");
    printf("Opcion: ");
    scanf("%d",&op);
    return op;
}

int menuDatos(void){
    int op;
    printf("\nDATOS\n");
    printf("[1] Datos de la persona\n");
    printf("[2] Datos del alumno\n");
    printf("[3] Salir\n");
    printf("Opcion: ");
    scanf("%d",&op);
    return op;
}

#endif