// FOR LOOP
// 1)NaturalNumbers.c
/*#include <stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        printf("%d\n",i);
    }
    return 0;
}

//2)EvenOdd.c
#include <stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);

    printf("Even numbers:");
    for(int i=1;i<=n;i++){
        if (i%2==0){
            printf("%d\n",i);
        }
    }
    printf("Odd numbers:");
    for(int i=1;i<=n;i++){
        if (i%2!=0){
            printf("%d\n",i);
        }
    }
    return 0;
}

//3)MultiplicationTable.c
#include <stdio.h>
int main(){
    int n,last;
    printf("Enter the number u want to show table:");
    scanf("%d",&n);
    printf("terms upto which u want to multiply:");
    scanf("%d",&last);
    for(int i=1;i<=last;i++){
        printf("%d*%d=%d\n",n,i,n*i);
    }
    return 0;
}


//4)Sum of numbers.c
#include <stdio.h>
int main(){
    int n,sum=0;
    printf("Enter a num:");
    scanf("%d",&n);
    for (int i=1;i<=n;i++){
        sum+=i;
    }
    printf("Sum of n numbers:%d",sum);
    return 0;
}
*/

//5)Factorial of numbers
#include <stdio.h>
int main(){
    int n,fact=1;
    printf("Enter a num:");
    scanf("%d",&n);
    for (int i=1;i<=n;i++){
        fact*=i;
    }
    printf("factorial of n numbers:%d",fact);
    return 0;
}
