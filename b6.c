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
    printf("So dao nguoc la: %d", result);
    return 0;
}

