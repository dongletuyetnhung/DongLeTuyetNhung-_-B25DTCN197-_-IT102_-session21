#include <stdio.h>
#include <string.h>

struct product {
    int id;
    char name[50];
    float importPrice;
    float sellPrice;
    int quantity;
};

int productCount = 0;
float revenue = 0;
struct product products[100];

void input_product() {
    int n;
    printf("Nhap so luong san pham: ");
    scanf("%d", &n);
    getchar();

    for (int i = 0; i < n; i++) {
        int idExist = 0;
        struct product p;
        printf("Nhap ma san pham: ");
        scanf("%d", &p.id);
        getchar();

        for (int j = 0; j < productCount; j++) {
            if (products[j].id == p.id) {
                printf("San pham da ton tai. Nhap so luong can them: ");
                int addQty;
                scanf("%d", &addQty);
                getchar();
                products[j].quantity += addQty;
                revenue -= addQty * products[j].importPrice;
                idExist = 1;
                break;
            }
        }

        if (!idExist) {
            printf("Nhap ten san pham: ");
            fgets(p.name, 50, stdin);
            p.name[strcspn(p.name, "\n")] = 0;

            printf("Nhap gia nhap: ");
            scanf("%f", &p.importPrice);
            getchar();

            printf("Nhap gia ban: ");
            scanf("%f", &p.sellPrice);
            getchar();

            printf("Nhap so luong: ");
            scanf("%d", &p.quantity);
            getchar();

            revenue -= p.quantity * p.importPrice;
            products[productCount++] = p;
        }
    }
}

void show_products() {
    if (productCount == 0) {
        printf("Danh sach san pham trong.\n");
        return;
    }
    for (int i = 0; i < productCount; i++) {
        printf("ID=%d, Ten=%s, Gia nhap=%.2f, Gia ban=%.2f, So luong=%d\n",
               products[i].id, products[i].name, products[i].importPrice,
               products[i].sellPrice, products[i].quantity);
    }
}

void update_product() {
    int id;
    printf("Nhap ID san pham can cap nhat: ");
    scanf("%d", &id);
    getchar();

    for (int i = 0; i < productCount; i++) {
        if (products[i].id == id) {
            printf("Nhap ten san pham: ");
            fgets(products[i].name, 50, stdin);
            products[i].name[strcspn(products[i].name, "\n")] = 0;

            printf("Nhap gia nhap: ");
            scanf("%f", &products[i].importPrice);
            getchar();

            printf("Nhap gia ban: ");
            scanf("%f", &products[i].sellPrice);
            getchar();

            printf("Nhap so luong: ");
            scanf("%d", &products[i].quantity);
            getchar();
            return;
        }
    }
    printf("Khong tim thay san pham.\n");
}

void sort_products() {
    int choice;
    printf("Chon 1 tang dan, 2 giam dan: ");
    scanf("%d", &choice);
    getchar();

    for (int i = 0; i < productCount - 1; i++) {
        for (int j = i + 1; j < productCount; j++) {
            if ((choice == 1 && products[i].sellPrice > products[j].sellPrice) ||
                (choice == 2 && products[i].sellPrice < products[j].sellPrice)) {
                struct product tmp = products[i];
                products[i] = products[j];
                products[j] = tmp;
            }
        }
    }
}

void search_product() {
    char key[50];
    printf("Nhap ten san pham can tim: ");
    getchar();
    fgets(key, 50, stdin);
    key[strcspn(key, "\n")] = 0;

    int found = 0;
    for (int i = 0; i < productCount; i++) {
        if (strstr(products[i].name, key)) {
            printf("ID=%d, Ten=%s, Gia nhap=%.2f, Gia ban=%.2f, So luong=%d\n",
                   products[i].id, products[i].name, products[i].importPrice,
                   products[i].sellPrice, products[i].quantity);
            found = 1;
        }
    }
    if (!found) printf("Khong tim thay san pham.\n");
}

void sell_product() {
    int id, qty;
    printf("Nhap ID san pham can ban: ");
    scanf("%d", &id);
    getchar();

    for (int i = 0; i < productCount; i++) {
        if (products[i].id == id) {
            if (products[i].quantity == 0) {
                printf("Het hang.\n");
                return;
            }
            printf("Nhap so luong can ban: ");
            scanf("%d", &qty);
            getchar();
            if (qty > products[i].quantity) {
                printf("Khong con du hang.\n");
                return;
            }
            products[i].quantity -= qty;
            revenue += qty * products[i].sellPrice;
            printf("Ban thanh cong.\n");
            return;
        }
    }
    printf("Khong tim thay san pham.\n");
}

void show_revenue() {
    printf("Doanh thu hien tai: %.2f\n", revenue);
}

int main() {
    int choice;
    while (1) {
        printf("\n1. Nhap san pham\n");
        printf("2. Hien thi danh sach\n");
        printf("3. Cap nhat san pham\n");
        printf("4. Sap xep san pham\n");
        printf("5. Tim san pham\n");
        printf("6. Ban san pham\n");
        printf("7. Xem doanh thu\n");
        printf("8. Thoat\n");
        printf("Lua chon: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1:
                input_product();
                break;
            case 2:
                show_products();
                break;
            case 3:
                update_product();
                break;
            case 4:
                sort_products();
                break;
            case 5:
                search_product();
                break;
            case 6:
                sell_product();
                break;
            case 7:
                show_revenue();
                break;
            case 8:
                return 0;
            default:
                printf("Lua chon khong hop le.\n");
        }
    }
}
