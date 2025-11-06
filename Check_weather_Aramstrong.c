






#include <stdio.h>
#include <stdbool.h>
#include <math.h>

int order(int a) {
    int len = 0;
    while (a != 0) {//153//15//5
        len++;//1//2//3
        a = a / 10;//15.3//5//0.
    }
    return len;
}

bool check_Armstrong(int x, int y) {
    int sum = 0, num, temp;
    temp = x;
    while (temp != 0){
        num = temp%10;            // ✅ extract last digit
        sum = sum + pow(num, y);   // ✅ add digit^order
        temp = temp/10;           // ✅ remove last digit
    }
    
    return (sum == x);//153==153
}

int main() {
    int n;
    printf("Enter number to check whether Armstrong number or not:\n");
    scanf("%d", &n);  // ✅ add &
    int m = order(n);
    if (check_Armstrong(n, m)) {
        printf("This is an Armstrong number\n");
    } else {
        printf("This is not an Armstrong number\n");
      
    }
    return 0;
}
