#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int *nextGreaterElement(int* nums1, int nums1Size, int* nums2, int nums2Size, int* returnSize){
    if(nums1Size == 0){ *returnSize = 0; return NULL; }

    int *result = malloc(nums1Size * sizeof(int));
    int result_index = 0;

    for(int i = 0; i < nums1Size; i++){
        int found = 0;
        bool added = false;

        for(int k = 0; k < nums2Size; k++){ if(nums1[i] == nums2[k]){ found = k; break; } }

        for(int j = found + 1; j < nums2Size; j++){
           if(nums1[i] < nums2[j]){
                result[result_index++] = nums2[j];
                added = true;
                break; 
           } 
        }

        if(!added){ result[result_index++] = -1; }
    }
    *returnSize = nums1Size;
    return result;
}

int main(){
    int nums1[] = {4, 1, 2}, nums2[] = {1, 3, 4, 2};
    // int nums1[] = {2, 4}, nums2[] = {1, 2, 3, 4};
    int size_nums1 = sizeof(nums1) / sizeof(nums1[0]),
        size_nums2 = sizeof(nums2) / sizeof(nums2[0]);

    int returnSize;
    int *array = nextGreaterElement(nums1, size_nums1, nums2, size_nums2, &returnSize);

    for(int i = 0; i < returnSize; i++){ printf("%d ", array[i]); }

    free(array);

    return 0;
}
