#include <stdio.h>
int main(){
    int i;
    int n;
    int number;
    printf("enter a number ");
    scanf("%d", &n);
    printf("number of loop ");
    scanf("%d", &number);
    for (i=1; i<=number; ++i)
    {
        //printf("i=%d, i%%5=%d\n",i, i%5);
        if(i%n == 2){
            printf("You can divide %d by %d ,result= %d\n",i, n, i/n);
        }
    }
    return 0;
}