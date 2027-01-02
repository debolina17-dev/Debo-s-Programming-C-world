//1)Countdigits.c
#include <stdio.h>
int main(){
    int n,count=0;
    printf("Enter a num:");
    scanf("%d",&n);
    int i=1;
    while(i<=n){
        count+=i;
        i++;
    }
    printf("Total count is:%d",count);
    return 0;
    
}
//2)SumOfDigits.c
#include <stdio.h>
int main(){
    int n,rem,sum=0;
    printf("Enter num:");
    scanf("%d",&n);
    while(n>0){
        rem=n%10;
        sum+=rem;
        n=n/10;
    }
    printf("sum of digits:%d",sum);
    return 0;
}

//3)Reverse.c
#include <stdio.h>
int main(){
    int n,rem,rev;
    printf("enter a num:");
    scanf("%d",&n);
    while(n>0){
        rem=n%10;
        rev=rem+rev*10;
        n=n/10;
    }
    printf("Reversed number:%d",rev);
    return 0;
}


//4)Palindrome.c
#include <stdio.h>
int main(){
    int n,rem,rev,copy;
    printf("enter a num:");
    scanf("%d",&n);
    copy=n;
    while(n>0){
        rem=n%10;
        rev=rem+rev*10;
        n=n/10;
    }
    if(rev==copy){
        printf("It's a palindrome number");
    }
    else{
        printf("Its not a palindrome number");
    }
    return 0;

}


//5)Armstrong.c
#include <stdio.h>
int main(){
    int n,sum=0,copy;
    printf("Enter num:");
    scanf("%d",&n);
    copy=n;
    while(n>0){
        sum=sum+(n%10)*(n%10)*(n%10);
        n=n/10;
    }
    if(copy==sum){
        printf("It's an armstrong number");
    }
    else{
        printf("Not an armstrong number");
    }
    return 0;

}
