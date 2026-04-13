#include <mpi.h>
#include <stdio.h>

#define N 100

int main(int argc, char** argv){

MPI_Init(&argc,&argv);

int rank,size;
MPI_Comm_rank(MPI_COMM_WORLD,&rank);
MPI_Comm_size(MPI_COMM_WORLD,&size);

int chunk = N/size;
int start = rank*chunk;
int end = start + chunk;

int local_sum = 0;

for(int i=start;i<end;i++){
local_sum += i;
}

int total_sum = 0;

MPI_Reduce(&local_sum,&total_sum,1,MPI_INT,MPI_SUM,0,MPI_COMM_WORLD);

if(rank==0){
printf("Total sum = %d\n",total_sum);
}

MPI_Finalize();
return 0;
}
