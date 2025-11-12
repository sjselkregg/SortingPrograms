/**
 * Author: Sam Selkregg
 * Major: Computer Science
 * Creation Date: April 29, 2025
 * Due Date: May 5, 2025
 * Course: CPSC 310 Programming Languages
 * Professor Name: Dr. Shim
 * Filename: cpsc310_hw6_SamSelkregg.c
 * Purpose: This program declares 2 integer arrays that the user will enter his/herself. It will then call various sorting algorithms to sort them. Merge will then merge the arrays. Finally, Binary Search will be called to search for a target.
 */

#include <stdio.h>
#include <stdlib.h>


void bubbleSort(int *arr, int size);
void selectionSort(int *arr, int size);
void merge(int *arr1, int *arr2, int *mergedArr, int size1, int size2);
int binarySearch(int *arr, int size, int target);

/**
* Function name: main
* Description: This function is the main entry point of the program.
* Parameters: N/A
* Return value: 0 on success, 1 on failure
 */
int main(){

    //declare 2 arrays
    int *myGuy, *yourGuy;
    
    printf("Enter the size of the first array (up to 30):\n");
    int size1;

    scanf("%d", &size1);

    if(size1 > 30){
        printf("Size exceeds maximum limit of 30. Setting size to 30.\n");
        size1 = 30;
    }else if(size1 < 1){
        printf("Size must be at least 1. Setting size to 1.\n");
        size1 = 1;
    }
    myGuy = (int *)malloc(size1 * sizeof(int));

    if(myGuy == NULL){
        printf("Memory allocation failed for first array.\n");
        return 1;
    }

    printf("Enter the size of the second array (up to 30):\n");
    int size2;
    scanf("%d", &size2);

    if(size2 > 30){
        printf("Size exceeds maximum limit of 30. Setting size to 30.\n");
        size2 = 30;
    }else if(size2 < 1){
        printf("Size must be at least 1. Setting size to 1.\n");
        size2 = 1;
    }
    yourGuy = (int *)malloc(size2 * sizeof(int));

    if(yourGuy == NULL){
        printf("Memory allocation failed for second array.\n");
        free(myGuy); // Free previously allocated memory
        return 1;
    }

    //read in arrays
    printf("Enter integers for the first array:\n");
    for(int i = 0; i < size1; i++){
        scanf("%d", &myGuy[i]);
    }

    printf("Enter integers for the second array:\n");
    for(int i = 0; i < size2; i++){
        scanf("%d", &yourGuy[i]);
    }

    //output arrays
    printf("First array:\n");
    for(int i = 0; i < size1; i++){
        printf("%d ", myGuy[i]);
    }

    printf("\nSecond array:\n");
    for(int i = 0; i < size2; i++){
        printf("%d ", yourGuy[i]);
    }
    printf("\n");

    
    //call bubble sort for first array
    bubbleSort(myGuy, size1);


    //print sorted array 1
    printf("Sorted first array:\n");
    for(int i = 0; i < size1; i++){
        printf("%d ", myGuy[i]);
    }
    printf("\n");

    //call selection sort for second array
    selectionSort(yourGuy, size2);

    //print sorted array 2
    printf("Sorted second array:\n");
    for(int i = 0; i < size2; i++){
        printf("%d ", yourGuy[i]);
    }
    printf("\n");

    //call merge to merge arrays in ascending order storing in 3rd (new) array
    int *mergedGuy = (int *)malloc((size1 + size2) * sizeof(int));
    if(mergedGuy == NULL){
        printf("Memory allocation failed for merged array.\n");
        free(myGuy); // Free previously allocated memory
        free(yourGuy); // Free previously allocated memory
        return 1;
    }

    merge(myGuy, yourGuy, mergedGuy, size1, size2);

    //print 3rd array
    printf("Merged array:\n");
    for(int i = 0; i < (size1 + size2); i++){
        printf("%d ", mergedGuy[i]);
    }
    printf("\n");

    //call binary search to search for target in 3rd array (return & print target index)
    int target;
    printf("Enter an integer to search for in the merged array:\n");
    scanf("%d", &target);
    int index = binarySearch(mergedGuy, size1 + size2, target);
    if(index != -1){
        printf("Target %d found at index %d in the merged array.\n", target, index);
    }else{
        printf("Target %d not found in the merged array.\n", target);
    }


    return 0;
}

/**
* Function name: bubbleSort
* Description: This function sorts an array in ascending orderusing bubble sort.
* Parameters: int *arr - pointer to the array to be sorted 
*             int size - size of the array
* Return value: None
 */
void bubbleSort(int *arr, int size){
    for(int i = 0; i < size - 1; i++){
        for(int j = 0; j < size - i - 1; j++){
            if(arr[j] > arr[j + 1]){
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

/**
* Function name: selectionSort
* Description: This function sorts an array in ascending orderusing selction sort.
* Parameters: int *arr - pointer to the array to be sorted 
*             int size - size of the array
* Return value: None
 */
void selectionSort(int *arr, int size){
    for(int i = 0; i < size - 1; i++){
        int minIndex = i;
        for(int j = i + 1; j < size; j++){
            if(arr[j] < arr[minIndex]){
                minIndex = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }
}

/**
* Function name: merge
* Description: This function merges two sorted arrays in ascending order.
* Parameters: int *arr1 - pointer to the first array
*             int *arr2 - pointer to the second array
*             int *mergedArr - pointer to the merged array
*             int size1 - size of the first array
*             int size2 - size of the second array
* Return value: None
 */
void merge(int *arr1, int *arr2, int *mergedArr, int size1, int size2){
    int i = 0, j = 0, k = 0;
    while(i < size1 && j < size2){
        if(arr1[i] < arr2[j]){
            mergedArr[k++] = arr1[i++];
        }else{
            mergedArr[k++] = arr2[j++];
        }
    }
    while(i < size1){
        mergedArr[k++] = arr1[i++];
    }
    while(j < size2){
        mergedArr[k++] = arr2[j++];
    }
}

/**
* Function name: binarySearch
* Description: This function searches for a target in an array using binary search.
* Parameters: int *arr - pointer to the array to be searched
*             int target - target integer to search for 
*             int size - size of the array
* Return value: int mid - index of the target in the array, or -1 if not found
 */
int binarySearch(int *arr, int size, int target){
    int left = 0, right = size - 1;
    while(left <= right){
        int mid = left + (right - left) / 2;
        if(arr[mid] == target){
            return mid;
        }else if(arr[mid] < target){
            left = mid + 1;
        }else{
            right = mid - 1;
        }
    }
    return -1; 
}