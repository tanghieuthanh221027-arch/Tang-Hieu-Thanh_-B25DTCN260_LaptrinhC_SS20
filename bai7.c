#include <stdio.h>
#include <string.h>
struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};
int main() {
    struct Student sv[50] = {
        {1, "Tang Hieu Thanh", 18, "0123456789"},
        {2, "Tran Minh Duc",   18, "0987654321"},
        {3, "Phung Duy Dat",   18, "0911222333"},
        {4, "Vu Hoang Lan Anh",18, "0933444555"},
        {5, "Nguyen Minh Hieu",18, "0944555666"}
    };
    int size = 5;
    int id;
    int index = -1;
    printf("Nhap id sinh vien can xoa: ");
    scanf("%d", &id);
    for (int i = 0; i < size; i++) {
        if (sv[i].id == id) {
            index = i;
            break;
        }
    }
    if (index == -1) {
        printf("\nSinh vien co id = %d khong ton tai!\n", id);
    } else {
        for (int i = index; i < size - 1; i++) {
            sv[i] = sv[i + 1];
        }
        size--;
        printf("\nDa xoa sinh vien co id = %d thanh cong!\n", id);
    }
    for (int i = 0; i < size; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s\n", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("So dien thoai: %s\n", sv[i].phoneNumber);
    }
    return 0;
}

