#include <stdio.h>
#include<string.h>
struct student {
    char name[20];
    int age;
    char phoneNumber[20];
};
int main() {
    struct student sv[5];
    int i ;
    for(i=0;i<5;i++) {
        printf("Nhap thong tin cua sinh vien thu %d" ,i+1);
        printf("\nNhap ten :");
        fgets(sv[i].name,20,stdin);
        sv[i].name[strcspn(sv[i].name,"\n")] = '\0';
        printf("\nNhap tuoi :");
        scanf("%d",&sv[i].age);
        while (getchar() != '\n');
        printf("\nNhap so dien thoai : ");
        fgets(sv[i].phoneNumber,20,stdin);
        sv[i].phoneNumber[strcspn(sv[i].phoneNumber,"\n")] = '\0';
    }
    for(i=0;i<5;i++) {
        printf("Ten : %s" ,sv[i].name);
        printf("\nTuoi : %d" ,sv[i].age);
        printf("\nSo dien thoai : %s" ,sv[i].phoneNumber);
    }
    return 0;
}
