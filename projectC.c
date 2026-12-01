#include <stdio.h>
#include <stdlib.h>
extern void asm_dotproduct(int n, double* vec1, double* vec2, double* sdotA);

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
		vec2[i] = 9.99999
	*/
	
	//double* sdota = (int*)malloc(4*sizeof(int));
	double sdotA=0.0, sdotC=0.0;
	
	//sanity check C programming calcu
	for(int i=0; i<n; i++)
		sdotC += vec1[i] * vec2[i];
	
	//Asm programming
	asm_dotproduct(n, vec1, vec2, &sdotA);
	
	
	
	printf("sdotA: %lf \nsdotC: %lf", sdotA, sdotC);
	/*for(int i = 0; i<n; i++)
		printf("%d ", vec3[i]);
	*/
	
	return 0;
}
