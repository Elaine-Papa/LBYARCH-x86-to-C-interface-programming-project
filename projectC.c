#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <math.h>

extern void asm_dotproduct(int n, double* vec1, double* vec2, double* sdotA);

int main(){
	
	
	// FORMAT: num, power to raise to; in this case 2^28
	int n = pow(2,28);
	
	// Temporary
	//double vec1[] = {4.44, 4.4444, 5.555, 9.9999999};
	//double vec2[] = {4.44, 4.4444, 5.555, 9.9999999};
	//
	
	double* vec1 = (double*)malloc(n*sizeof(double));
	double* vec2 = (double*)malloc(n*sizeof(double));
	
	if (vec1 == NULL || vec2 == NULL){
		printf("Couldnt MALLOC properly");
		free(vec1);
		free(vec2);
		return 1;
	}
	
	for(int i = 0; i<n; i++)
		vec1[i] = 9.99999;
	for(int i = 0; i<n; i++)
		vec2[i] = 9.99999;


	int avg_runtime = 20;
	double sdotA = 0.0, sdotC = 0.0;
	double timeA = 0.0, timeC = 0.0;
	LARGE_INTEGER frequency, start, end;
	
	QueryPerformanceFrequency(&frequency);
	
	//Asm Programming
	for (int i = 0; i < avg_runtime; i++){ // Runtime Counter
		QueryPerformanceCounter(&start);
		asm_dotproduct(n, vec1, vec2, &sdotA); // ASM specific portion
		QueryPerformanceCounter(&end);
		timeA += (double) (end.QuadPart-start.QuadPart) / frequency.QuadPart; // Add runtime for current dot product calculation
	}
	
	//C Programming
	for (int y = 0; y < avg_runtime; y++){ // Runtime Counter
		sdotC = 0.0;
		QueryPerformanceCounter(&start);
		for(int i=0; i < n; i++){ // Dot product calculation
			sdotC += vec1[i] * vec2[i];
		}
		QueryPerformanceCounter(&end);
		timeC += (double) (end.QuadPart-start.QuadPart) / frequency.QuadPart; // Add runtime for current dot product calculation
	}
	
	// Print dot product final ans, and average runtime (total timeX divided by avg_runtime)
	printf("sdotA: %lf Avg runtime: %f sec \ns", sdotA, timeA/avg_runtime);
	printf("sdotC: %lf Avg runtime: %f sec", sdotC, timeC/avg_runtime);
		
	// Free allocated memory before exiting
	free(vec1);
	free(vec2);
	
	return 0;
}
