/*************************************
*Universidade Federal de Jataí       *
*CIEXA                               *
*Bacharelado em Ciencia da Comutacao *
*Aula 0 de Sistemas Operacionais    *
*Data: 20/04/2022                    *
*Prof. Márcio Moraes Lopes           *
**************************************/

#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/wait.h>


int main(void){

	int a=0;
	printf("Primeiro teste de multiprogramação\n");
	fork();
	printf("O valor de a eh: %d\n", a);
	a++;
	printf("O novo valor de a eh: %d\n",a);	

	return 0;

}
