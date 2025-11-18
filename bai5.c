#include <stdio.h>
#include <string.h>
struct Student {
    int id;
    char name[20];
    int age;
    char phoneNumber[20];
};
int main() {
    struct Student sv[50] = {
        {1, "Tang Hieu Thanh",18, "0123456789"},
        {2, "Tran Minh Duc",18, "0987654321"},
        {3, "Phung Duy Dat",18, "0911222333"},
        {4, "Vu Hoang Lan Anh",18, "0933444555"},
        {5, "Nguyen Minh Hieu",18, "0944555666"}
    };
    int findID;
    int foundIndex = -1;
    printf("Nhap ID sinh vien can sua: ");
    scanf("%d", &findID);
    while (getchar() != '\n'); 
    for (int i = 0; i < 5; i++) {
        if (sv[i].id == findID) {
            foundIndex = i;
            break;
        }
    }
    if (foundIndex == -1) {
        printf("\nKhong tim thay sinh vien co ID = %d\n", findID);
    } 
    else {
        printf("\nTim thay sinh vien! Sua thong tin.\n");
        printf("Nhap ten moi: ");
        fgets(sv[foundIndex].name, sizeof(sv[foundIndex].name), stdin);
        sv[foundIndex].name[strcspn(sv[foundIndex].name, "\n")] = '\0';
        printf("Nhap tuoi moi: ");
        scanf("%d", &sv[foundIndex].age);
        while (getchar() != '\n');
    }
    for (int i = 0; i < 5; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s\n", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("So dien thoai: %s\n", sv[i].phoneNumber);
    }
    return 0;
}

