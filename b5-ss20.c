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

    int searchId;
    printf("Nhap ID sinh vien can chinh sua: ");
    scanf("%d", &searchId);
    getchar();

    int found = 0;
    for (int i = 0; i < 5; i++) {
        if (sv[i].id == searchId) {
            found = 1;

            printf("Nhap ten moi: ");
            fgets(sv[i].name, sizeof(sv[i].name), stdin);
            sv[i].name[strcspn(sv[i].name, "\n")] = '\0';

            printf("Nhap tuoi moi: ");
            scanf("%d", &sv[i].age);
            getchar();
            break;
        }
    }

    if (!found) {
        printf("Khong tim thay sinh vien co ID = %d\n", searchId);
    }

    printf("\n--- Thong tin tat ca sinh vien ---\n");
    for (int i = 0; i < 5; i++) {
        printf("ID: %d\n", sv[i].id);

