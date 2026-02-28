/*
 * size.c
 *
 *  Created on: 26-Feb-2026
 *      Author: shraddha
 */
#include<stdio.h>;
#include"size.h"
void size(){

	printf("Size of short int : %zu \n" , sizeof(int));
	printf("Size of int: %zu bytes\n", sizeof(int));
	printf("Size of long int: %zu bytes\n", sizeof(long int));
	printf("Size of long long int: %zu bytes\n", sizeof(long long int));
	printf("Size of unsigned int: %zu bytes\n", sizeof(unsigned int));
    printf("Size of float: %zu bytes\n", sizeof(float));
    printf("Size of double: %zu bytes\n", sizeof(double));
	printf("Size of long double: %zu bytes\n", sizeof(long double));
	printf("Size of char: %zu bytes\n", sizeof(char));


	//return 0 ;
}

