#Author: Sam Selkregg
#Major: Computer Science
#Creation Date: April 29, 2025
#Due Date: May 5, 2025
#Course: CPSC 310 Programming Languages
#Professor Name: Dr. Shim
#Filename: cpsc310_hw6_SamSelkregg.py
#Purpose: This program declares 2 integer arrays that the user will enter his/herself. It will then call various sorting algorithms to sort them. Merge will then merge the arrays. Finally, Binary Search will be called to search for a target.


#Prompt user, & get input for first array.
print("Input a list of numbers separated by spaces up to 30 numbers:\n")
myGuy = list(map(int, input().split()))
if len(myGuy) > 30:
    print("You entered too many numbers. Cutting off all but the first 30.")
    myGuy = myGuy[:30]

#echo print first array
print("You entered: ", myGuy)

#Prompt user, & get input for second array.
print("Input another list of numbers separated by spaces up to 30 numbers:\n")
yourGuy = list(map(int, input().split()))
if len(yourGuy) > 30:
    print("You entered too many numbers. Cutting off all but the first 30.")
    yourGuy = yourGuy[:30]

#echo print second array
print("You entered: ", yourGuy)

#Function name: bubbleSort
#Description: This function sorts an array using bubble sort.
#Parameters: arr - the array to be sorted
#returns: arr - the sorted array
def bubbleSort(arr):
    n = len(arr)
    for i in range(n):
        for j in range(0, n-i-1):
            if arr[j] > arr[j+1]:
                arr[j], arr[j+1] = arr[j+1], arr[j]
    return arr

#call bubbleSort on the first array
myGuy = bubbleSort(myGuy)

#print first sorted array
print("First array sorted with bubble sort:\n", myGuy)

#Function name: selectionSort
#Description: This function sorts an array using selection sort.
#Parameters: arr - the array to be sorted
#returns: arr - the sorted array
def selectionSort(arr):
    n = len(arr)
    for i in range(n):
        minIndex = i
        for j in range(i+1, n):
            if arr[j] < arr[minIndex]:
                minIndex = j
        arr[i], arr[minIndex] = arr[minIndex], arr[i]
    return arr

#call selectionSort on the second array
yourGuy = selectionSort(yourGuy)

#print second sorted array
print("Second array sorted with selection sort:\n", yourGuy)

#Function name: merge
#Description: This function merges two sorted arrays.
#Parameters: arr1 - the first sorted array, arr2 - the second sorted array
#returns: mergedArr - the merged sorted array
def merge(arr1, arr2):
    mergedArr = []
    i = j = 0

    while i < len(arr1) and j < len(arr2):
        if arr1[i] < arr2[j]:
            mergedArr.append(arr1[i])
            i += 1
        else:
            mergedArr.append(arr2[j])
            j += 1

    while i < len(arr1):
        mergedArr.append(arr1[i])
        i += 1

    while j < len(arr2):
        mergedArr.append(arr2[j])
        j += 1

    return mergedArr

#call merge on the two sorted arrays
thisGuy = merge(myGuy, yourGuy)

#print the merged array
print("Merged array:\n", thisGuy)

#function name: binarySearch
#Description: This function performs binary search on a sorted array.
#Parameters: arr - the sorted array, target - the number to search for
#returns: mid: index of the target in the array, or -1 if not found
def binarySearch(arr, target):
    left, right = 0, len(arr) - 1

    while left <= right:
        mid = (left + right) // 2
        if arr[mid] == target:
            return mid
        elif arr[mid] < target:
            left = mid + 1
        else:
            right = mid - 1

    return -1

#Prompt user for a number to search for in the merged array
print("Enter a number to search for in the merged array:\n")

#capture user input and convert to int
target = int(input())

#call binarySearch on the merged array and print the result
result = binarySearch(thisGuy, target)
if result != -1:
    print(f"Number {target} found at index {result}.")
else:
    print(f"Number {target} not found in the array.")





    