#include <stdio.h>

int main() {
    int old_index, new_index;
    int electricity_number;
    long electricity_bill = 0;
    printf("Nhap chi so cu: ");
    scanf("%d", &old_index);
    printf("Nhap chi so moi: ");
    scanf("%d", &new_index);
    electricity_number = new_index - old_index;

    if (electricity_number < 0) {
        printf("Chi so moi phai lon hon chi so cu!\n");
        return 1;
    }
    if (electricity_number < 50) {
        electricity_bill = electricity_number * 10000;
    } else if (electricity_number < 100) {
        electricity_bill = electricity_number * 15000;
    } else if (electricity_number < 150) {
        electricity_bill = electricity_number * 20000;
    } else if (electricity_number < 200) {
        electricity_bill = electricity_number * 25000;
    } else {
        electricity_bill = electricity_number * 30000;
    }
    printf("So dien tieu thu: %d kWh\n", electricity_number);
    printf("So tien dien phai tra: %ld VND\n", electricity_bill);

    return 0;
}
