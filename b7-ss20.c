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
    int deleteId;
    printf("Nhap ID sinh vien can xoa: ");
    scanf("%d", &deleteId);

    int found = 0;
    for (int i = 0; i < n; i++) {
        if (sv[i].id == deleteId) {
            found = 1;
            for (int j = i; j < n - 1; j++) {
                sv[j] = sv[j + 1];
            }
            n--;
            break;
        }
    }

    if (!found) {
        printf("Khong tim thay sinh vien co ID = %d\n", deleteId);
    }

    printf("\n--- Thong tin tat ca sinh vien ---\n");
    for (int i = 0; i < n; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("Name: %s\n", sv[i].name);
        printf("Age: %d\n", sv[i].age);
        printf("Phone Number: %s\n\n", sv[i].phoneNumber);
    }

    return 0;
}

