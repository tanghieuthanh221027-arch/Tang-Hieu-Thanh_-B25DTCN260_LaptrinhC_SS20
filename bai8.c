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
    int pos;
    printf("Nhap vi tri muon chen sinh vien (0 -> %d): ", size);
    scanf("%d", &pos);
    while(getchar() != '\n'); 
    if(pos < 0 || pos > size) {
        printf("Vi tri khong hop le!\n");
        return 0;
    }
    for(int i = size; i > pos; i--) {
        sv[i] = sv[i - 1];
    }
    struct Student newSV;
    newSV.id = size + 1;
    printf("Nhap ten: ");
    fgets(newSV.name, sizeof(newSV.name), stdin);
    newSV.name[strcspn(newSV.name, "\n")] = '\0';
    printf("Nhap tuoi: ");
    scanf("%d", &newSV.age);
    while(getchar() != '\n');
    printf("Nhap so dien thoai: ");
    fgets(newSV.phoneNumber, sizeof(newSV.phoneNumber), stdin);
    newSV.phoneNumber[strcspn(newSV.phoneNumber, "\n")] = '\0';
    sv[pos] = newSV;
    size++;
    for(int i = 0; i < size; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s\n", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("So dien thoai: %s\n", sv[i].phoneNumber);
    }
    return 0;
}

