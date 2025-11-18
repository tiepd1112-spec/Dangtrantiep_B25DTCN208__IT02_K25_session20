#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student sv[50];

    for (int i = 0; i < 5; i++) {
        sv[i].id = i + 1;

        printf("Nhap ten sinh vien %d: ", i + 1);
        fflush(stdin);
        fgets(sv[i].name, sizeof(sv[i].name), stdin);
        sv[i].name[strcspn(sv[i].name, "\n")] = '\0';

        printf("Nhap tuoi: ");
        scanf("%d", &sv[i].age);

        printf("Nhap so dien thoai: ");
        scanf("%s", sv[i].phoneNumber);
        getchar();

        printf("\n");
    }

    printf("\n--- Thong tin cac sinh vien ---\n");
    for (int i = 0; i < 5; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("Name: %s\n", sv[i].name);
        printf("Age: %d\n", sv[i].age);
        printf("Phone Number: %s\n\n", sv[i].phoneNumber);
    }

    return 0;
}

