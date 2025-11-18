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
        {3, "Phung Duy Dat",     18, "0911222333"},
        {4, "Vu Hoang Lan Anh",   18, "0933444555"},
        {5, "Nguyen Minh Hieu",     18, "0944555666"}
};
	int size ; 
	 sv[size].id = size + 1;
    printf("Nhap ten: ");
    fgets(sv[size].name, sizeof(sv[size].name), stdin);
    sv[size].name[strcspn(sv[size].name, "\n")] = '\0';
    printf("Nhap tuoi: ");
    scanf("%d", &sv[size].age);
    while (getchar() != '\n');
    printf("Nhap so dien thoai: ");
    fgets(sv[size].phoneNumber, sizeof(sv[size].phoneNumber), stdin);
    sv[size].phoneNumber[strcspn(sv[size].phoneNumber, "\n")] = '\0';
    size++; 
    for (int i = 0; i < size; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s\n", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("So dien thoai: %s\n", sv[i].phoneNumber);
    }
    return 0;
}
