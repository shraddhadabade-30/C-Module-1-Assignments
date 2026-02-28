#include<stdio.h>
#include "pointerswap.h"

int pointerswap(){


	int x = 10, y= 20, z=30;

	int *px=&x, *py = &y, *pz = &z ;
	printf("Before swaping \n" );

	printf(" x= %d y=%d z=%d \n",*px ,*py, *pz);

	int temp = *px;

	*px= *py;
	*pz= temp;

	printf("After sawping :\n" );
	printf(" px= %p py=%p pz=%p \n",px ,py, pz);
	return 0;


}
