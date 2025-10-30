#include <stdio.h>

int main() {
    int number, digit_to_find, count = 0;
    printf("Nhap so nguyen n: ");
    scanf("%d", &number);
    printf("Nhap chu so x (0-9): ");
    scanf("%d", &digit_to_find);
    if (number < 0) {
        number = -number;
    }
    if (number == 0 && digit_to_find == 0) {
        count = 1;
    } else {
        int temp_number = number;
        while (temp_number > 0) {
            int last_digit = temp_number % 10;
            if (last_digit == digit_to_find) {
                count++;
            }
            temp_number /= 10;
        }
    }
    printf("Chu so %d xuat hien %d lan trong so n: ", digit_to_find, count);
    return 0;
}
