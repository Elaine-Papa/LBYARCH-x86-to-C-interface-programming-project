// BALCRUZ, FRANCIS EMMANUEL P. / PAPA, ANNA DRANELINE M.
#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <math.h>
#include <stdbool.h>

extern void asm_dotproduct(int n, double* vec1, double* vec2, double* sdotA);
void c_dotproduct(int n, double* vec1, double* vec2, double* sdotC){
	double total = 0.0;
	for(int i=0; i < n; i++){ // Dot product calculation
		total += vec1[i] * vec2[i];
	}
	*sdotC = total;
}

int main(){
	// change runtime if u only want it to calculate once for C and ASM
	int avg_runtime = 20; // Total times to repeat dot product calculation for both C and ASM
	int n_exp = 0;
	bool flag = true;
	
	while (flag){
	printf("Input vector size n: ");
	scanf("%d", &n_exp);
	
	if (n_exp < 1 || n_exp > 30)
		printf("Place a valid vector size between 1-30\n\n");
	else
		flag = false;
	}
	
	int n = pow(2,n_exp);
	
	double* vec1 = (double*)malloc(n*sizeof(double));
	double* vec2 = (double*)malloc(n*sizeof(double));
	
	// Malloc check
	if (vec1 == NULL || vec2 == NULL){
		printf("Couldnt MALLOC properly");
		free(vec1);
		free(vec2);
		return 1;
	}
	
	// Populate arrays with same variable
	for(int i = 0; i<n; i++)
		vec1[i] = 9.99999;
	for(int i = 0; i<n; i++)
		vec2[i] = 9.99999;

	double sdotA = 0.0, sdotC = 0.0;
	double timeA = 0.0, timeC = 0.0;
	double temp = 0.0;
	
	LARGE_INTEGER frequency, start, end;
	QueryPerformanceFrequency(&frequency);
	
	//Asm Programming - calculate dot product
	printf("ASM runtime\n");
	for (int i = 0; i < avg_runtime; i++){ // Runtime Counter
		QueryPerformanceCounter(&start);
		
		asm_dotproduct(n, vec1, vec2, &sdotA); // ASM specific portion
		
		QueryPerformanceCounter(&end);
		temp = (double) (end.QuadPart-start.QuadPart) / frequency.QuadPart;
		printf("Run %d   : %lf\n", i, temp);
		timeA += temp; // Add runtime for current dot product calculation
		temp = 0.0;
	}
	
	printf("\n");
	
	//C Programming - calculate dot product
	printf("C runtime\n");
	for (int y = 0; y < avg_runtime; y++){ // Runtime Counter
		QueryPerformanceCounter(&start);
		
		c_dotproduct(n, vec1, vec2, &sdotC);
		
		QueryPerformanceCounter(&end);
		temp = (double) (end.QuadPart-start.QuadPart) / frequency.QuadPart;
		printf("Run %d   : %lf\n", y, temp);
		timeC += temp; // Add runtime for current dot product calculation
		temp = 0.0;
	}
	
	printf("\n");
	
	double avg_timeA = timeA/avg_runtime;
	double avg_timeC = timeC/avg_runtime;
	
	// Print dot product final ans, and average runtime (total timeX divided by avg_runtime)
	printf("==========================================\n");
	printf("ASM stats\n");
	printf("sdotA: %lf  |  Avg runtime: %f s \n", sdotA, avg_timeA);
	printf("C stats\n");
	printf("sdotC: %lf  |  Avg runtime: %f s \n", sdotC, avg_timeC);
	
	// Output correct check
	if (sdotA == sdotC)
		printf("\nBoth equal output; no discrepancies\ns");
	else
		printf("Inequal output, discrepancies found\n");
	printf("==========================================\n\n");
	// Free allocated memory before exiting
	free(vec1);
	free(vec2);
	
	return 0;
}
