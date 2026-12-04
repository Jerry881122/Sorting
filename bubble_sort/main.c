#include <stdlib.h>
#include <stdio.h>

#define LEN 5

void bubble(int *num, int size);

int main(){
    int *num = malloc(LEN * sizeof(*num));
    int i;
    printf("Before num = ");
    for(i=0;i<LEN;i++){
        num[i] = (int)rand() & 0xFFu;
        printf("%d ,",num[i]);
    }

    bubble(num,LEN);
    printf("\n\nAfter num = ");
    for(i=0;i<LEN;i++){
        printf("%d ,",num[i]);
    }
    printf("\n");
}



void bubble(int *num, int size){
    int i,j;

    for(i=0;i<(size-1);i++){
        for(j=0;j<(size-1)-i;j++){
            if(num[j] > num[j+1]){
                int tmp = num[j+1];
                num[j+1] = num[j];
                num[j] = tmp;
            }
        }
    }
}