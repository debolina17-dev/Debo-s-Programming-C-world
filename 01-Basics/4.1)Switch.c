// OPERATORS
#include <stdio.h>
int main(){
    int a,b;
    char operator;
    printf("Enter the operator:");
    scanf("%c",&operator);
    printf("Enter 2 numbers:");
    scanf("%d %d",&a,&b);

    switch(operator){
        case '+':
        printf("Sum is:%d",a+b);
        break;

        case '-':
        printf("Difference is:%d",a-b);
        break;

        case '*':
        printf("Product is:%d",a*b);
        break;

        case '/':
        printf("Divison is:%d",a/b);
        break;

    }
    return 0;
    
}
