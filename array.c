#include <stdio.h>
#include <stdlib.h>


int GetInt(const char* message);
void IsPositive(const int size);
size_t GetSize(const char* message);
void CheckArray(int *arr);
void PrintArr(const int *arr,const int size);
void FillArrManually(int *arr,const int size);
int GetSum(const int *arr,const int size);

int main() 
{
	int size = GetSize("Enter size ");
	int *arr = calloc(size,sizeof(int));
	CheckArray(arr);
	PrintArr(arr,size);
	FillArrManually(arr,size);
	PrintArr(arr,size);
	printf("Sum of array elements is %d\n",GetSum(arr,size));
	
	size_t newelements = GetSize("Enter number os ellements to add ");
	size_t newSize = size + newelements;
	int *temp = (int*) realloc(arr, newSize);
	CheckArray (temp);
	arr = temp;
    temp = NULL;
    for (size_t i = size; i<newSize; i++)
    {
        arr[i] = GetSize("Enter element");
    }
    
    PrintArr(arr,newSize);
    SortArray(arr,newSize);
    PrintArr(arr,newSize);
	free(arr);
	arr = NULL;
	return 0;

}

int GetInt(const char* message)
{
    if (message != NULL)
    {
        printf("%s\n",message);
    }
    int value = 0;
    if (scanf("%d", &value)!= 1)
    {
        printf("Input error");
        exit(1);
    }
    return value;
}

void IsPositive(const int size)
{
    if (size <= 0)
    {
        printf("Error, size has to be positive");
        exit(1);
    }
}

size_t GetSize(const char* message)
{
    int size = GetInt(message);
    IsPositive(size);
    return (size_t)size;
}

void CheckArray(int *arr)
{
    if (arr == NULL)
    {
        printf("Error memory allocate");
        exit(1);
    }
}

void PrintArr(const int *arr,const int size)
{
    CheckArray(arr);
    for (size_t i = 0; i < size; i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
}

void FillArrManually(int *arr,const int size)
{
    CheckArray(arr);
    for (size_t i = 0; i < size; i++)
    {
        arr[i] = GetInt("Enter element ");
    }
}

int GetSum(const int *arr,const int size)
{
    CheckArray(arr);
    int result = 0;
    for (size_t i = 0; i < size; i++)
    {
        result += arr[i];
    }
    return result;
}

void SortArray( int *arr,const int size)
{
    for (size_t i = 0; i<size-1; i++)
        {
            for (size_t j = i+1; j<size; j++)
            {
                if (arr[i]<arr[j])
                {
                    int temp1 = arr[i];
                    arr[i] = arr[j];
                    arr[j] = temp1;
                }
            }
        }
        
}
