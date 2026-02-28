/*
 * main.c
 *
 *  Created on: 26-Feb-2026
 *      Author: shraddha
 */

#include<stdio.h>
#include"grade.h"
#include "size.h"
#include"minmax.h"
#include"TemperatureConverter.h"
#include"pointerswap.h"

int main (){
	int choice;

	do{
		printf("\n------ Assignment 1 --------\n");
		        printf("1. Grade\n");
		        printf("2. Size\n");
		        printf("3. Temperature Converter\n");
		        printf("4. MinMax\n");
		        printf("5. pointer swaping\n ");
		        printf("0. Exit\n");
		        printf("Enter your choice: ");

		        fflush(stdout);

		        scanf("%d", &choice);



		        switch (choice) {

		                    case 1:
		                        grade();
		                        break;

		                    case 2:
		                        size();
		                        break;

		                    case 3:
		                        TemperatureConverter();
		                        break;

		                    case 4:
		                        minmax();
		                        break;

		                    case 5:
		                    	pointerswap();
		                    	break;

		                    case 0:
		                        printf("Exiting...\n");
		                        break;

		                    default:
		                        printf("Invalid choice!\n");
		                }

		            } while (choice != 0);

		            return 0;
		        }
