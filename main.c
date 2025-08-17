#include <stdio.h>

int main(){
    int size;
    printf("How big should the square be?\n");
    scanf("%i", &size);
    for (int h=0; h<size; h++){
        for (int w=0; w<size; w++){
            printf("#");
        }
        printf("\n");
    }
}