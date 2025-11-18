#include <stdio.h>
#include <string.h>
 struct student {
     char name[20];
     int age;
     char phonenumber[10];
 };
int main() {
    struct student sv;
    strcpy(sv.name, "Tang Hieu Thanh");
    sv.age = 18;
    strcpy(sv.phonenumber, "0911045717");
    printf("Name: %s\n", sv.name);
    printf("Age: %d\n", sv.age);
    printf("Phonenumber: %s\n", sv.phonenumber);
    return 0;
}
