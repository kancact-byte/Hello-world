#include <stdio.h>
int main(){
    int number, number2;
    for(number2=2;number2<=12;number2++)
    {
        if( !(number2!=6 && number2!=9) )
        {
                printf("-----%d------\n", number2);
        }
        for (number=1; number<13; number++)
        {
        if( !(number2!=6 && number2!=9))
            {
                printf("%d x %d=%d\n", number, number2, number*number2);
            }
        }
    }
}
