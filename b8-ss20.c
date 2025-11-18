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
    int pos;

    printf("Nhap vi tri can chen (1-%d): ", n+1);
    scanf("%d", &pos);
    getchar();

    if (pos < 1 || pos > n + 1) {
        printf("Vi tri khong hop le!\n");
        return 0;
    }

    for (int i = n; i >= pos; i--) {
        sv[i] = sv[i - 1];
    }

    sv[pos - 1].id = n + 1;

    printf("Nhap ten sinh vien: ");
    fgets(sv[pos - 1].name, sizeof(sv[pos - 1].name), stdin);
    sv[pos - 1].name[strcspn(sv[pos - 1].name, "\n")] = '\0';

    printf("Nhap tuoi: ");
    scanf("%d", &sv[pos - 1].age);

    printf("Nhap so dien thoai: ");
    scanf("%s", sv[pos - 1].phoneNumber);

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

