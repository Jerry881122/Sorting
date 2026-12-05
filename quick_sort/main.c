#include <stdlib.h>
#include <stdio.h>

void sorting(int* nums, int numsSize);
void quick_sort(int *nums, int lb, int rb);

int main(){
    int len = 5;
    int *nums = malloc(len * sizeof(*nums));
    if(nums==NULL) return 1;

    int i;
    printf("Before nums = ");
    for(i=0;i<len;i++){
        nums[i] = (int)rand() & 0xFFu;
        printf("%d ,",nums[i]);
    }
    
    
    sorting(nums,len);


    printf("\n\nAfter nums = ");
    for(i=0;i<len;i++){
        printf("%d ,",nums[i]);
    }
    printf("\n");
    free(nums);

}
void quick_sort(int *nums, int lb, int rb){
    if(lb >= rb)
        return;

    int pivot = nums[rb];
    int l = lb, r = rb;

    while(1){
        while(nums[l] < pivot){
            l++;
        }
        while(nums[r] >= pivot && r != lb){
            r--;
        }

        if(r > l){
            int tmp = nums[l];
            nums[l] = nums[r];
            nums[r] = tmp;
        }
        else{
            nums[rb] = nums[l];
            nums[l] = pivot;
            break;
        }
    }
    quick_sort(nums,lb,l-1);
    quick_sort(nums,l+1,rb);
}

void sorting(int* nums, int numsSize){
    quick_sort(nums,0,numsSize-1);
}