#include <stdlib.h>
#include <stdio.h>

void insertion_sort(int *num, int size);

int main(){
    int len = 5;
    int *num = malloc(len * sizeof(*num));
    if(num==NULL) return 1;

    int i;
    printf("Before num = ");
    for(i=0;i<len;i++){
        num[i] = (int)rand() & 0xFFu;
        printf("%d ,",num[i]);
    }
    insertion_sort(num,len);

    printf("\n\nAfter num = ");
    for(i=0;i<len;i++){
        printf("%d ,",num[i]);
    }
    printf("\n");
    free(num);

}

void insertion_sort(int *num, int size){
    int i,j;

    for(i=0;i<size;i++){
        int value = num[i];
        j = i-1;

        while(j>=0 && num[j]>value){
            num[j+1] = num[j];
            j--;
        }
        num[j+1] = value;
    }
}