#include <stdio.h>
#include <string.h>
struct student {
    int id ;
    char name[20] ;
    int age ;
    char phoneNumber[20] ;
};
int main() {
    struct student sv[50];
    int i ;
    for(i=0;i<5;i++) {
        sv[i].id = i + 1;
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
        printf("ID : %d" ,sv[i].id);
        printf("Ten : %s", sv[i].name);
        printf("Tuoi : %d",sv[i].age);
        printf("So dien thoai : %s" , sv[i].phoneNumber);
    }
    return 0 ; 
}
