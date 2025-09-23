#include <stdio.h>
int main(){
    int variable;
    do{
        printf("enter number ");
        scanf("%d", &variable);
        if(variable>=0&&variable<=9){
            printf("1 digit\n");
        }
        else if(variable>=10&&variable<=99){
            printf("2 digits\n");
        }
    }
    while (variable<100);

}