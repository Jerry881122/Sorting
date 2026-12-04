#include <stdlib.h>
#include <stdio.h>

void selection_sort(int *num, int size);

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
    selection_sort(num,len);

    printf("\n\nAfter num = ");
    for(i=0;i<len;i++){
        printf("%d ,",num[i]);
    }
    printf("\n");
    free(num);

}

void selection_sort(int *num, int size){
    int i,j,min;

    for(i=0;i<size-1;i++){
        min = i;
        for(j=(i+1);j<size;j++){
            if(num[min] > num[j])
                min = j;
        }
        int tmp = num[i];
        num[i] = num[min];
        num[min] = tmp;
    }
}