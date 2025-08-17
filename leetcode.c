#include <stdio.h>

int maximum69Number (int num){
    int difference = 9999 - num;     
    int newNum = for(int i = 0; i < 4; i++) {
        if (num % 10 == 6) {
            newNum += 9 * pow(10, i);
        } else {
            newNum += (num % 10) * pow(10, i);
        }
        num /= 10;
    }


    return newNum;
}


int main() {
    int result = maximum69Number(9669);
    printf("\nResult: %d\n", result);
    return 0;
}