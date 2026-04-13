#include <mpi.h>
#include <stdio.h>
#include <stdlib.h>

#define N 4

int main(int argc, char** argv){

MPI_Init(&argc,&argv);

int rank,size;
MPI_Comm_rank(MPI_COMM_WORLD,&rank);
MPI_Comm_size(MPI_COMM_WORLD,&size);

int A[N][N], B[N][N], C[N][N];

int rows = N/size;

if(rank==0){
for(int i=0;i<N;i++)
for(int j=0;j<N;j++){
A[i][j]=i+j;
B[i][j]=i*j;
}
}

MPI_Bcast(B,N*N,MPI_INT,0,MPI_COMM_WORLD);
MPI_Scatter(A,rows*N,MPI_INT,A,rows*N,MPI_INT,0,MPI_COMM_WORLD);

int local_C[rows][N];

for(int i=0;i<rows;i++){
for(int j=0;j<N;j++){
local_C[i][j]=0;
for(int k=0;k<N;k++){
local_C[i][j]+=A[i][k]*B[k][j];
}
}
}

MPI_Gather(local_C,rows*N,MPI_INT,C,rows*N,MPI_INT,0,MPI_COMM_WORLD);

if(rank==0){
printf("Result matrix:\n");
for(int i=0;i<N;i++){
for(int j=0;j<N;j++){
printf("%d ",C[i][j]);
}
printf("\n");
}
}

MPI_Finalize();
return 0;
}
