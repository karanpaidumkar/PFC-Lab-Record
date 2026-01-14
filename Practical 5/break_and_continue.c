#include<stdio.h>
int main() {
    for(int i =0;i<10;i++){
        if(i==5){
            break;
        }
        printf("%d\n",i);
    }
    printf("loop terminated due to break.\n");

    for(int j =0;j<10;j++){
        if(j==5){
            continue;
        }
        printf("%d\n",j);
    }
    printf("loop skipped value \'5' normally using continue.\n");
    return 0;
}