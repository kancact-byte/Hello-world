#include<stdio.h>
int adder(int x, int y)
{
    int z=x+y;
    return z;
}
int multiply(int x, int y)
{
    int z=x*y;
    return z;
}

int main(){
    int a=adder(20, 25);
    printf("a=%d\n", a); /*printf("a=%d\n", a);*/
    // printf("\na\n");
    // printf("\na\n");
     int b=adder(200, 225);
     printf("b+a=%d\n", b+a);
     a=multiply(5,5);
     printf("a=%d", a);
     
     

}