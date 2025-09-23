#include <stdio.h>
int main(){
    int variable;
        printf("enter number (1)");
        scanf("%d", &variable);
    while (variable<100){
        if(variable>=0&&variable<=9){
            printf("1 digit\n");
        }
        else if(variable>=10&&variable<=99){
            printf("2 digits\n");
        }
        printf("enter number (2)");
        scanf("%d", &variable);
    }

}