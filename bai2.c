#include <stdio.h>
#include <string.h>
struct student {
    char name[20];
    int age;
    char phoneNumber[20];
};
int main() {
    struct student sv;
    printf("Nhap ten sinh vien :");
    fgets(sv.name,20,stdin);
    sv.name[strcspn(sv.name , "\n")]='\0';
    printf("Nhap tuoi :");
    scanf("%d",&sv.age);
    while (getchar() != '\n');
    printf("Nhap so dien thoai :");
    fgets(sv.phoneNumber,20,stdin);
    sv.phoneNumber[strcspn(sv.phoneNumber, "\n")]='\0';
    printf("Ten sinh vien : %s" , sv.name);
    printf("\nTuoi : %d" , sv.age);
    printf("\nSo dien thoai : %s" , sv.phoneNumber);
    return 0 ;
}
