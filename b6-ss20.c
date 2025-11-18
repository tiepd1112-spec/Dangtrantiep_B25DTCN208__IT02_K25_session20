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
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B", 21, "0987654321"},
        {3, "Le Van C", 22, "0912345678"},
        {4, "Pham Thi D", 23, "0999888777"},
        {5, "Hoang Van E", 24, "0977665544"}
    };

    int n = 5;

    printf("Nhap thong tin sinh vien can them:\n");
    sv[n].id = n + 1;

    printf("Nhap ten: ");
    getchar();
    fgets(sv[n].name, sizeof(sv[n].name), stdin);
    sv[n].name[strcspn(sv[n].name, "\n")] = '\0';

    printf("Nhap tuoi: ");
    scanf("%d", &sv[n].age);

    printf("Nhap so dien thoai: ");
    scanf("%s", sv[n].phoneNumber);

    n++;

    printf("\n--- Thong tin tat ca sinh vien ---\n");
    for (int i = 0; i < n; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("Name: %s\n", sv[i].name);
        printf("Age: %d\n", sv[i].age);
        printf("Phone Number: %s\n\n", sv[i].phoneNumber);
    }

    return 0;
}

