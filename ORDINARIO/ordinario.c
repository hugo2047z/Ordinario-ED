#ifndef STRUCTS_H
#define STRUCTS_H

struct Persona{
    char * Nombre; //engancha a un espacio de memoria de un nombre generado con malloc 
    int edad;
    char genero;
    char fn[11]; //fecha de nacimiento 
    struct Alumno *PtrAlum; 
    struct Persona *Ptrsig;
};

struct Alumno{
    char matricula[11];
    int carrera;  
    int semestre;
    char correo[11]; //construir el correo institucional (dos letras de la carrera)(primeros y ultimos 4 digitos de la matricula)(@unsij.edu.mx)
    float calif[5][5]; //usaremos 5 materias para cada alumno, contamos parcial 1,2,3,ordinario, y promedio 

};

#endif
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "menu.h"
#include "altas.h"
#include "bajas.h"
#include "mostrar.h"
#include "especiales.h"

int main(){

    int opPrincipal;
    int opAltas;
    int opBajas;
    int opMostrar;
    int opEspecial;
    int opCalificaciones;
    int opSemestre;

    struct Persona *Ptr = NULL;

    srand(time(NULL));

    do{
        opPrincipal = menuPrincipal();
        switch(opPrincipal){
            case 1:
                do{
                    opAltas = menuAltas();
                    switch(opAltas){
                        case 1:
                            Altas(&Ptr);
                            break;
                        case 2:
                            AltasVarias(&Ptr);
                            break;
                    }

                }while(opAltas != 3);

                break;

            case 2:

                do{
                    opBajas = menuBajas();
                    switch(opBajas){
                        case 1:
                            bajaPersona(&Ptr);
                            break;
                        case 2:
                            bajaPersonas(&Ptr);
                            break;
                        case 3:
                            bajaTodas(&Ptr);
                        break;
                    }

                }while(opBajas != 4);

                break;

            case 3:

                do{

                opMostrar=menuMostrar();

                switch(opMostrar){

                    case 1:
                        mostrarTodas(Ptr);
                        break;

                    case 2:
                        mostrarCarrera(Ptr);
                        break;

                    case 3:
                        mostrarSemestre(Ptr);
                        break;

                    case 4:
                        mostrarCarreraSemestre(Ptr);
                        break;

                    case 5:
                        buscarNombre(Ptr);
                        break;

                    case 6:
                        buscarMatricula(Ptr);
                        break;

                    }

                }while(opMostrar!=7);

            break;

            case 4:

                do{
                    opEspecial= menuEspecial();
                    switch(opEspecial){
                        case 1:
                            modificar(Ptr);
                            break;
                        case 2:
                            do{
                                opCalificaciones = menuCalificaciones();
                                switch(opCalificaciones){
                                    case 1:
                                        do{
                                            opSemestre = menuSemestre();
                                            switch(opSemestre){
                                                case 1:
                                                    //materia
                                                    mantenimiento();
                                                    break;
                                                case 2:
                                                    //parcial
                                                    mantenimiento();
                                                    break;
                                            }
                                        }while(opSemestre != 3);

                                        break;

                                    case 2:
                                        //carrera
                                        mantenimiento();
                                        break;

                                }
                            }while(opCalificaciones != 3);
                            break;
                    }

                }while(opEspecial!= 3);

                break;

            case 5:
                bajaTodas(&Ptr);
                printf("\nSaliendo...\n");
                break;

            default:
                printf("\nOpcion no valida\n");

        }

    }while(opPrincipal != 5);

    return 0;
}