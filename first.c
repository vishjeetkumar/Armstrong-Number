// #include<stdio.h>
// int main(){
// int n,;
// scanf("%d",&n);
// int g[n];
// for(int i=0;i<n;i++){
//     scanf("%d",&g[i]);
// }
// int sum = 0;
// for(int i=0;i<n;i++){
//     printf("%d ",g[i],);

// int sum += i;
// printf("%d",i);
// }
// return 0;
// }


#include <stdio.h>

int main() {
    int num, original, digit, sum = 0;

    printf("Enter a 3-digit number: ");
    scanf("%d", &num);

    original = num;

    while (num > 0) {
        digit = num % 10;
        sum = sum + (digit * digit * digit);
        num = num / 10;
    }

    if (sum == original) {
        printf("Valid Armstrong Number\n");
    } else {
        printf("Invalid Armstrong Number\n");
    }

    return 0;
}
