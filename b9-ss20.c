#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Dish {
    int id;
    char name[50];
    float price;
};

void printMenu(struct Dish menu[], int n) {
    for(int i = 0; i < n; i++) {
        printf("%d. id: %d, name: %s, price: %.2f\n", i+1, menu[i].id, menu[i].name, menu[i].price);
    }
}

void addDish(struct Dish menu[], int *n) {
    int pos;
    printf("Nhap vi tri can them (1-%d): ", *n+1);
    scanf("%d", &pos);
    getchar();

    if(pos < 1 || pos > *n + 1) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for(int i = *n; i >= pos; i--) {
        menu[i] = menu[i-1];
    }

    menu[pos-1].id = *n + 1;

    printf("Nhap ten mon: ");
    fgets(menu[pos-1].name, sizeof(menu[pos-1].name), stdin);
    menu[pos-1].name[strcspn(menu[pos-1].name, "\n")] = '\0';

    printf("Nhap gia mon: ");
    scanf("%f", &menu[pos-1].price);

    (*n)++;
}

void editDish(struct Dish menu[], int n) {
    int pos;
    printf("Nhap vi tri can sua (1-%d): ", n);
    scanf("%d", &pos);
    getchar();
    if(pos < 1 || pos > n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Nhap ten moi: ");
    fgets(menu[pos-1].name, sizeof(menu[pos-1].name), stdin);
    menu[pos-1].name[strcspn(menu[pos-1].name, "\n")] = '\0';

    printf("Nhap gia moi: ");
    scanf("%f", &menu[pos-1].price);
}

void deleteDish(struct Dish menu[], int *n) {
    int pos;
    printf("Nhap vi tri can xoa (1-%d): ", *n);
    scanf("%d", &pos);
    if(pos < 1 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for(int i = pos-1; i < *n-1; i++) {
        menu[i] = menu[i+1];
    }
    (*n)--;
}

int compareAsc(const void *a, const void *b) {
    struct Dish *d1 = (struct Dish *)a;
    struct Dish *d2 = (struct Dish *)b;
    return (d1->price > d2->price) - (d1->price < d2->price);
}

int compareDesc(const void *a, const void *b) {
    struct Dish *d1 = (struct Dish *)a;
    struct Dish *d2 = (struct Dish *)b;
    return (d1->price < d2->price) - (d1->price > d2->price);
}

void sortMenu(struct Dish menu[], int n) {
    int choice;
    printf("1. Tang dan theo gia\n2. Giam dan theo gia\nLua chon: ");
    scanf("%d", &choice);
    if(choice == 1) qsort(menu, n, sizeof(struct Dish), compareAsc);
    else if(choice == 2) qsort(menu, n, sizeof(struct Dish), compareDesc);
    else printf("Lua chon khong hop le!\n");
}

void linearSearch(struct Dish menu[], int n) {
    char key[50];
    getchar();
    printf("Nhap ten mon can tim: ");
    fgets(key, sizeof(key), stdin);
    key[strcspn(key, "\n")] = '\0';

    int found = 0;
    for(int i = 0; i < n; i++) {
        if(strcmp(menu[i].name, key) == 0) {
            printf("Tim thay: id=%d, name=%s, price=%.2f\n", menu[i].id, menu[i].name, menu[i].price);
            found = 1;
        }
    }
    if(!found) printf("Khong tim thay mon.\n");
}

int compareName(const void *a, const void *b) {
    struct Dish *d1 = (struct Dish *)a;
    struct Dish *d2 = (struct Dish *)b;
    return strcmp(d1->name, d2->name);
}

void binarySearchDish(struct Dish menu[], int n) {
    char key[50];
    getchar();
    printf("Nhap ten mon can tim: ");
    fgets(key, sizeof(key), stdin);
    key[strcspn(key, "\n")] = '\0';

    qsort(menu, n, sizeof(struct Dish), compareName);

    int left = 0, right = n-1, mid, cmp;
    while(left <= right) {
        mid = (left + right)/2;
        cmp = strcmp(menu[mid].name, key);
        if(cmp == 0) {
            printf("Tim thay: id=%d, name=%s, price=%.2f\n", menu[mid].id, menu[mid].name, menu[mid].price);
            return;
        } else if(cmp < 0) left = mid + 1;
        else right = mid - 1;
    }
    printf("Khong tim thay mon.\n");
}

int main() {
    struct Dish menu[100] = {
        {1, "Pho", 3.5},
        {2, "Banh Mi", 1.5},
        {3, "Bun Cha", 4.0},
        {4, "Com Tam", 2.5},
        {5, "Goi Cuon", 2.0}
    };
    int n = 5;
    int choice;

    do {
        printf("\nMENU\n1. In menu\n2. Them mon\n3. Sua mon\n4. Xoa mon\n5. Sap xep\n6. Tim kiem\n7. Thoat\nLua chon: ");
        scanf("%d", &choice);
        switch(choice) {
            case 1: printMenu(menu, n); break;
            case 2: addDish(menu, &n); break;
            case 3: editDish(menu, n); break;
            case 4: deleteDish(menu, &n); break;
            case 5: sortMenu(menu, n); break;
            case 6: {
                int searchChoice;
                printf("1. Tim tuyen tinh\n2. Tim nhi phan\nLua chon: ");
                scanf("%d", &searchChoice);
                if(searchChoice == 1) linearSearch(menu, n);
                else if(searchChoice == 2) binarySearchDish(menu, n);
                else printf("Lua chon khong hop le!\n");
                break;
            }
            case 7: printf("Thoat chuong trinh.\n"); break;
            default: printf("Lua chon

