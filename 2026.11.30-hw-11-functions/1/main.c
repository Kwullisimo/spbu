#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int* initArray(int len);
void randomizeArray(int* arr, int len, int mn, int mx);
void printArray(int* arr, int len);
void mixArray(int* arr, int len);
bool isSortedArray(int* arr, int len);
void swap(int* a, int* b);
void sortArray(int* arr, int len);

int main(int argc, char** argv)
{
    srand(time(0));
    int n = 0; scanf("%d", &n);
    int* a = initArray(n);
    printArray(a, n);
    randomizeArray(a, n, 10, 99);
    printArray(a, n);
    sortArray(a, n);
    printArray(a, n);
    free(a); a = NULL;
    return 0;
}
