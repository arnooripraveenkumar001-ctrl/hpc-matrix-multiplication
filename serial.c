#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 500

int main(){
int i,j,k;
double **A,**B,**C;

A=(double**)malloc(N*sizeof(double*));
B=(double**)malloc(N*sizeof(double*));
C=(double**)malloc(N*sizeof(double*));

for(i=0;i<N;i++){
A[i]=(double*)malloc(N*sizeof(double));
B[i]=(double*)malloc(N*sizeof(double));
C[i]=(double*)malloc(N*sizeof(double));
}

srand(time(0));

for(i=0;i<N;i++)
for(j=0;j<N;j++){
A[i][j]=rand()%10;
B[i][j]=rand()%10;
C[i][j]=0;
}

clock_t start=clock();

for(i=0;i<N;i++)
for(j=0;j<N;j++)
for(k=0;k<N;k++)
C[i][j]+=A[i][k]*B[k][j];

clock_t end=clock();

double time_spent=(double)(end-start)/CLOCKS_PER_SEC;
printf("Execution Time (Serial): %f seconds\n",time_spent);

return 0;
}
