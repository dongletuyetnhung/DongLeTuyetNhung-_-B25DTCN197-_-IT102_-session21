#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stdlib.h>

#define MAX 100

typedef struct {
    int id;
    char name[50];
    char author[50];
    float price;
    char category[30];
} Book;

Book listBooks[MAX];
int size = 0;

void clear_input_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int get_new_id() {
    int maxId = 0;
    for (int i = 0; i < size; i++) {
        if (listBooks[i].id > maxId)
            maxId = listBooks[i].id;
    }
    return maxId + 1;
}

void remove_newline(char *str) {
    str[strcspn(str, "\n")] = 0;
}

Book input_book() {
    Book b;
    b.id = get_new_id();

    printf("Nhap ten sach: ");
    fgets(b.name, sizeof(b.name), stdin);
    remove_newline(b.name);

    printf("Nhap tac gia: ");
    fgets(b.author, sizeof(b.author), stdin);
    remove_newline(b.author);

    do {
        printf("Nhap gia tien (>0): ");
        scanf("%f", &b.price);
        if (b.price < 0) printf("Gia phai >= 0!\n");
    } while (b.price < 0);
    clear_input_buffer();

    printf("Nhap the loai: ");
    fgets(b.category, sizeof(b.category), stdin);
    remove_newline(b.category);

    return b;
}

void show_books() {
    if (size == 0) {
        printf("Danh sach sach rong!\n");
        return;
    }
    for (int i = 0; i < size; i++) {
        printf("ID: %d\n", listBooks[i].id);
        printf("Ten sach: %s\n", listBooks[i].name);
        printf("Tac gia: %s\n", listBooks[i].author);
        printf("Gia: %.2f\n", listBooks[i].price);
        printf("The loai: %s\n", listBooks[i].category);
        printf("----------------------------\n");
    }
}

void add_book_at_position() {
    if (size >= MAX) {
        printf("Danh sach da day!\n");
        return;
    }
    int pos;
    do {
        printf("Nhap vi tri can them (0 -> %d): ", size);
        scanf("%d", &pos);
        clear_input_buffer();
        if (pos < 0 || pos > size) printf("Vi tri khong hop le!\n");
    } while (pos < 0 || pos > size);

    Book b = input_book();

    for (int i = size; i > pos; i--) {
        listBooks[i] = listBooks[i-1];
    }
    listBooks[pos] = b;
    size++;
    printf("Da them sach vao vi tri %d!\n", pos);
}

void delete_book_by_id() {
    int id;
    printf("Nhap id sach can xoa: ");
    scanf("%d", &id);
    clear_input_buffer();

    int index = -1;
    for (int i = 0; i < size; i++) {
        if (listBooks[i].id == id) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Khong tim thay sach co id %d\n", id);
        return;
    }

    for (int i = index; i < size-1; i++) {
        listBooks[i] = listBooks[i+1];
    }
    size--;
    printf("Da xoa sach co id %d\n", id);
}

void update_book_by_id() {
    int id;
    printf("Nhap id sach can cap nhat: ");
    scanf("%d", &id);
    clear_input_buffer();

    int index = -1;
    for (int i = 0; i < size; i++) {
        if (listBooks[i].id == id) {
            index = i;
            break;
        }
    }
    if (index == -1) {
        printf("Khong tim thay sach co id %d\n", id);
        return;
    }

    printf("Nhap thong tin moi cho sach ID %d:\n", id);
    Book b = input_book();
    b.id = id;
    listBooks[index] = b;
    printf("Da cap nhat sach!\n");
}

void sort_books_by_price(bool ascending) {
    for (int i = 0; i < size-1; i++) {
        for (int j = i+1; j < size; j++) {
            if ((ascending && listBooks[i].price > listBooks[j].price) ||
                (!ascending && listBooks[i].price < listBooks[j].price)) {
                Book tmp = listBooks[i];
                listBooks[i] = listBooks[j];
                listBooks[j] = tmp;
            }
        }
    }
    printf("Da sap xep xong theo gia %s!\n", ascending ? "tang dan" : "giam dan");
}

void search_book_by_name() {
    char name[50];
    printf("Nhap ten sach can tim: ");
    fgets(name, sizeof(name), stdin);
    remove_newline(name);

    bool found = false;
    for (int i = 0; i < size; i++) {
        if (strstr(listBooks[i].name, name) != NULL) {
            printf("ID: %d\n", listBooks[i].id);
            printf("Ten sach: %s\n", listBooks[i].name);
            printf("Tac gia: %s\n", listBooks[i].author);
            printf("Gia: %.2f\n", listBooks[i].price);
            printf("The loai: %s\n", listBooks[i].category);
            printf("-------------------------\n");
            found = true;
        }
    }

    if (!found) {
        printf("Khong tim thay sach co ten \"%s\"\n", name);
    }
}

int main() {
    int choice;
    while (1) {
        printf("\n========= MENU =========\n");
        printf("1. Nhap so luong va thong tin sach\n");
        printf("2. Hien thi danh sach\n");
        printf("3. Them sach vao vi tri\n");
        printf("4. Xoa sach theo id\n");
        printf("5. Cap nhat sach theo id\n");
        printf("6. Sap xep danh sach theo gia\n");
        printf("7. Tim sach theo ten\n");
        printf("8. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        clear_input_buffer();

        switch(choice) {
            case 1: {
                int n;
                printf("Nhap so luong sach: ");
                scanf("%d", &n);
                clear_input_buffer();
                for (int i = 0; i < n; i++) {
                    printf("Nhap thong tin sach thu %d:\n", i+1);
                    listBooks[size++] = input_book();
                }
                break;
            }
            case 2:
                show_books();
                break;
            case 3:
                add_book_at_position();
                break;
            case 4:
                delete_book_by_id();
                break;
            case 5:
                update_book_by_id();
                break;
            case 6: {
                int order;
                printf("1. Tang dan\n2. Giam dan\nChon: ");
                scanf("%d", &order);
                clear_input_buffer();
                sort_books_by_price(order == 1);
                break;
            }
            case 7:
                search_book_by_name();
                break;
            case 8:
                printf("Thoat chuong trinh!\n");
                exit(0);
            default:
                printf("Lua chon khong hop le!\n");
        }
    }
    return 0;
}
