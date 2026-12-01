#include <stdio.h>
#include <stdlib.h>
extern void asmvecsub(int n, int* vec1, int* vec2, int* vec3);

int main(){
	
	int n = 4;
	
	//Hide incase of making it bigger
	double vec1[] = {4.44, 4.4444, 5.555, 9.9999999};
	double vec2[] = {4.44, 4.4444, 5.555, 9.9999999};
	//
	
	/*
	//Unhide when u want n to be bigger
	double vec1[n], vec2[n];
	
	for(int i = 0; i<n; i++)
		vec1[i] = 9.99999
	for(int i = 0; i<n; i++)
		vec1[i] = 9.99999
	*/
	
	//double* sdota = (int*)malloc(4*sizeof(int));
	double sdotA, sdotC;
	
	//Asm programming
	asmvecsub(n, vec1, vec2, vec3);
	
	//sanity check C programming calcu
	for(int i=0, n>=i, i++){
		sdotC += vec1[i] * vec2[i]
	}
	
	printf("sdotA: %lf \nsdotC: %lf", sdotA, sdotB);
	/*for(int i = 0; i<n; i++)
		printf("%d ", vec3[i]);
	*/
	
	return 0;
}
