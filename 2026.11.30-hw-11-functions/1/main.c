#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>
#include <limits.h>
#include <stdint.h>

int* initArray(int len)
{
    if (len <= 0 || (uintmax_t)len > SIZE_MAX / sizeof(int)) {printf("invalid size"); exit(EXIT_FAILURE);}

    int* arr =  (int*)malloc(sizeof(int) * len);

    if (arr == NULL) {printf("memory allocation failed"); exit(EXIT_FAILURE);}
    return arr;
}

void printArray(int* arr, int len)
{
    for (int i = 0; i < len; ++ i) {printf("%d ", arr[i]);}
    printf("\n");
}

void randomizeArray(int* arr, int len, int mn, int mx)
{
    if (mn > mx) {printf("invalid range"); exit(EXIT_FAILURE);}

    for (int i = 0; i < len; ++ i) {arr[i] = rand() % (mx - mn + 1) + mn;}
}

void swap(int* a, int* b)
{
    int temp = *a;
    *a = *b;
    *b = temp; 
}

bool isSorted(int* arr, int len)
{
    for (int i = 1; i < len; ++i) {if (arr[i] < arr[i - 1]) {return false;}}

    return true;
}

void sortArray(int* arr, int len)
{
    if (!isSorted(arr, len)) 
    {
        for (int i = 0; i < len - 1; ++i)
        {
            for (int j = i + 1; j < len; ++j)
            {
                if (arr[i] > arr[j]) {swap(&arr[i], &arr[j]);}
            }
        }
    }
}

void mixArray(int* arr, int len)
{
    for (int i = len - 1; i > 0; --i)
    {
        swap(&arr[i], &arr[rand() % (i + 1)]);
    }
}

void expandArray(int** arr, int* len)
{
    if ((*len) == INT_MAX) {printf("cannot expand array further"); exit(EXIT_FAILURE);}

    int* newArray = initArray((*len) + 1);
    for (int i = 0; i < (*len); ++i) {newArray[i] = (*arr)[i];}
    free(*arr);
    *arr = newArray;
    ++(*len);
}

void contractArray(int** arr, int* len)
{
    if (*len <= 0){printf("array is empty");exit(EXIT_FAILURE);}
    if (*len == 1){free(*arr); *arr = NULL; *len = 0; return; }

    int* newArray = initArray((*len) - 1);
    for (int i = 0; i < (*len) - 1; ++i) {newArray[i] = (*arr)[i];}

    free(*arr);

    *arr = newArray;
    --(*len);
}

void insertElement(int** arr, int* len, int index, int element)
{
    if (index < 0 || index >= *len) {printf("invalid index"); exit(EXIT_FAILURE);}

    expandArray(arr, len);
    for (int i = (*len) - 1; i > index; --i) {(*arr)[i] = (*arr)[i - 1];}
    (*arr)[index] = element;
}

int extractElement(int** arr, int* len, int index)
{
    if (index < 0 || index >= *len) {printf("invalid index"); exit(EXIT_FAILURE);}

    int extracted = (*arr)[index];

    for (int i = index; i < (*len) - 1; ++i) (*arr)[i] = (*arr)[i + 1];
    contractArray(arr, len);

    return extracted;
}


int main(int argc, char** argv)
{
    srand(time(0));

    int n = 0;
    if (scanf("%d", &n) != 1 || n <= 0) {printf("invalid size"); return 1;}

    int* arr = initArray(n);

    randomizeArray(arr, n, 10, 99);
    printArray(arr, n);
    
    mixArray(arr, n);
    printArray(arr, n);
    
    sortArray(arr, n);
    printArray(arr, n);


    free(arr); arr = NULL;
    return 0;
}