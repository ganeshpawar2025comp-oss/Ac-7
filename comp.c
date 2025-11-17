#include <stdio.h>
int sumofN(int n)
{
if (n==0){
    return 0;
}
else{
    return (n + sumofN(n-1));
}
}
int main() {
    int num = 10;
    int sum = sumofN(num);


    printf("The sum of the first %d natural numbers is : %d \n", num, sum);


    return 0;
}
