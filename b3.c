#include <stdio.h>

int main() {
    int number, charter_number, result = 0;    
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &number);
    int temp_number = number; 
    while (temp_number != 0) {
        charter_number = temp_number % 10;
        result = result * 10 + charter_number;
        temp_number = temp_number / 10;
    }
    if (number == result) {
        printf("%d la so doi xung.", number);
    } else {
        printf("%d khong phai la so doi xung.", number);
    }
    return 0;
}
