/*
 * TemperatureConverter.c
 *
 *  Created on: 26-Feb-2026
 *      Author: shraddha
 */


#include<stdio.h>
#include"TemperatureConverter.h"

void TemperatureConverter(){

	float celToFar , FarTocel;
	float C = 25;
	float F = 98;


	celToFar = (C * 9/5)+ 32;
    FarTocel = (F-32)*5/9;


    printf("celsiusToFahrenheit %.2f",celToFar );
    printf("celsiusToFahrenheit %.2f",FarTocel );




}
