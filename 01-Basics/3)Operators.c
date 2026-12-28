#include <stdio.h>
int main(){
    int a=2,b=3,sum,diff,product,div;
    // ARITHMETIC OPERATOR
    sum=a+b;
    diff=a-b;
    product=a*b;
    div=a/b;

    printf("enter sum:%d",sum);
    printf("enter diff:%d",diff);
    printf("enter product:%d",product);
    printf("enter div:%d",div);

    //RELATIONAL OPERATOR (>,<,>=,<=,!=)

    if (a>b){
        printf("%d is larger than %d",a,b);
    }
    else{
        printf("%d is larger than %d",b,a);
    }
    return 0;
}
