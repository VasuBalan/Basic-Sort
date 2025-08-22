/****************************************************************************************************************
*									Basic Sort Coding analysis													*
*																												*
* 	Date of Written : 20.08.2025				Date of Last Modification : 21.08.2025     						*
*****************************************************************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

void swap(int* first, int* second) {
	int temp = *first;
	*first = *second;
	*second = temp;
}

void Inplace_sort(int Inp_arr[], int sze) {
	int actual_position;
	for (int i=0; i<sze; i++) {
		actual_position = i;
		//printf("\n Pivot is %d :\n", Inp_arr[actual_position]);
		for (int j=i+1; j < sze; j++) {
			// printf("\tCompared with = %d\n", Inp_arr[j]);
			if (Inp_arr[j] < Inp_arr[actual_position]) { // Second element with first element 
				swap(&Inp_arr[j], &Inp_arr[i]);
			} 	
		}
		printf("\n***********\nIteration %d\n***********\n", i+1); 		
		for(int ii = 0; ii < sze; ii++) {
			printf("%d\t", Inp_arr[ii]);
		}	
	}
}


int main() {
	printf("\n Welcome to this program\n\n");
	
	int elements[] = {25, 22, 27, 15, 19};
	// printf("Size of Element = %d", sizeof(elements)); // integer takes 4 byte each 4x5=20 bytes consumed
	
	int size = sizeof(elements)/sizeof(elements[0]); // This is used to calculate the number of items in the given array.
	// printf("\n Size of the given elements array is %d", size);
	
	printf("\n Actual Number given in array are as follows: \n\n");
	for(int i = 0; i < size; i++) {
		printf("%d\t", elements[i]);
	}
	printf("\n\n");
	
	Inplace_sort(elements, size);
	
	printf("\n After Sorting array is as follows: \n\n");
	for(int i = 0; i < size; i++) {
		printf("%d\t", elements[i]);
	}
	printf("\n\n");
	
	return 0;
}