#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

int main() {
    struct Student sv[100];
    int choice;
    int n = 0;

    do {
        printf("================MENU================\n");
        printf("1. Nhap thong tin hoc sinh\n");
        printf("2. Hien thi thong tin hoc sinh\n");
        printf("3. Tinh diem trung binh cua tat ca hoc sinh\n");
        printf("4. Thoat\n");
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: {
                printf("Nhap so luong hoc sinh: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("\nHoc sinh %d\n", i + 1);

                    printf("Nhap ten: ");
                    scanf(" %[^\n]", sv[i].name);

                    printf("Nhap tuoi: ");
                    scanf("%d", &sv[i].age);

                    printf("Nhap diem: ");
                    scanf("%f", &sv[i].grade);
                }
                break;
            }

            case 2: {
                if (n == 0) {
                    printf("Chua co du lieu!\n");
                } else {
                    printf("-------Danh sach hoc sinh--------\n");
                    for (int i = 0; i < n; i++) {
                        printf("HS %d: Ten: %s | Tuoi: %d | Diem: %.2f\n",
                               i + 1, sv[i].name, sv[i].age, sv[i].grade);
                    }
                }
                break;
            }

            case 3: {
                if (n == 0) {
                    printf("Chua co du lieu!\n");
                } else {
                    float sum = 0;
                    for (int i = 0; i < n; i++) {
                        sum += sv[i].grade;
                    }
                    printf("Diem trung binh: %.2f\n", sum / n);
                }
                break;
            }

            case 4:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 4);

    return 0;
}
