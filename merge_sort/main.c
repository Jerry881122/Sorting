#include <stdlib.h>
#include <stdio.h>

void sorting(int* nums, int numsSize);
void merge_sort(int *nums, int *tmp, int front, int rear);
void merge(int *nums, int *tmp, int front, int mid, int rear);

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

void merge_sort(int *nums, int *tmp, int front, int rear){
    if(rear < 0 || front == rear)
        return;

    int mid = (front + rear) >> 1;

    merge_sort(nums,tmp,front,mid);
    merge_sort(nums,tmp,mid+1,rear);

    merge(nums,tmp,front,mid,rear);
}

void merge(int *nums, int *tmp, int front, int mid, int rear){
    int index = front;

    int i = front, j = mid+1;

    while(index <= rear){
        if(i > mid)
            tmp[index++] = nums[j++];
        else if(j > rear)
            tmp[index++] = nums[i++];
        else{
            if(nums[i] <= nums[j]){     // for stability
                tmp[index++] = nums[i++];
            }
            else{
                tmp[index++] = nums[j++];
            }
        }
    }

    for(i=front;i<=rear;i++)
        nums[i] = tmp[i];

}

void sorting(int* nums, int numsSize){
    int *tmp = malloc(numsSize * sizeof(*tmp));
    if(tmp==NULL) return;
    merge_sort(nums,tmp,0,numsSize-1);

    free(tmp);
}