#define _POSIXX_C_SOURCE 199309L

#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<time.h>

double now_sec(void)
{
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC,&ts);
    return (double)ts.tv_sec +(double)ts.tv_nsec * 1e-9;
}

void init_matrix(double *M , int n ,unsigned seed)
{
    srand(seed);
    for (int i= 0;i< n*n ;i++)  M[i] = (double)rand() / (double)RAND_MAX;
}

void zero_matrix(double *M,int n)
{
    for(int i=0;i<=n*n;i++) M[i]= 0.0;
}

void matmul_ijk(const double *A, const double *B, double *C, int n)
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            double sum = 0.0;
            for(int k = 0;k < n ;k++) sum+=A[i * n + k] * B[k * n + j];
            C[i*n+j]=sum;
        }
    }
}

void matmul_ikj(const double *A , const double *B , double *C, int n)
{
    zero_matrix(C,n);
    for(int i=0;i<n;i++)
    {
        for(int k=0;k<n;k++)
        {
            const double a=A[i*n+k];
            const double *Brow =&B[k*n];
            double *Crow =&C[i*n];
            for(int j=0;j<n;j++)
            {
                Crow[j]+= a*Brow[j];
            }
        }
    }
}