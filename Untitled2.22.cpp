#include <stdio.h>
#include <string.h>

struct Contact {
    char name[50];
    char phoneNumber[15];
    char email[50];
};

int main() {
    struct Contact ct[100];
    int choice;
    int count = 0;

    do {
        printf("===============MENU==============\n");
        printf("1. Them moi lien he\n");
        printf("2. Hien thi tat ca lien he\n");
        printf("3. Tim kiem theo ten\n");
        printf("4. Xoa lien he theo ten\n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban: ");
        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n');
            printf("Lua chon khong hop le. Vui long nhap so.\n");
            continue;
        }
     
        while (getchar() != '\n');

        switch (choice) {
            case 1: {
                if (count >= 100) {
                    printf("Bo nho danh ba da day!\n");
                    break;
                }

                struct Contact cv;
                printf("Nhap ten: ");
                fgets(cv.name, sizeof(cv.name), stdin);
                cv.name[strcspn(cv.name, "\n")] = '\0';

                printf("Nhap so dien thoai: ");
                fgets(cv.phoneNumber, sizeof(cv.phoneNumber), stdin);
                cv.phoneNumber[strcspn(cv.phoneNumber, "\n")] = '\0';

                printf("Nhap email: ");
                fgets(cv.email, sizeof(cv.email), stdin);
                cv.email[strcspn(cv.email, "\n")] = '\0';

                
                ct[count] = cv;
                count++;
                printf("Nhap thanh cong!\n");
                break;
            }

            case 2: {
                if (count == 0) {
                    printf("Chua co lien he nao!\n");
                } else {
                    printf("\n--- DANH SACH LIEN HE ---\n");
                    for (int i = 0; i < count; i++) {
                        printf("Lien he %d:\n", i + 1);
                        printf("  Ten: %s\n", ct[i].name);
                        printf("  SDT: %s\n", ct[i].phoneNumber);
                        printf("  Email: %s\n\n", ct[i].email);
                    }
                }
                break;
            }

            case 3: {
                char searchName[50];
                int found = 0;

                printf("Nhap ten can tim: ");
                fgets(searchName, sizeof(searchName), stdin);
                searchName[strcspn(searchName, "\n")] = '\0';

                for (int i = 0; i < count; i++) {
                    if (strcmp(ct[i].name, searchName) == 0) {
                        printf("\nTim thay lien he:\n");
                        printf("Ten: %s\n", ct[i].name);
                        printf("SDT: %s\n", ct[i].phoneNumber);
                        printf("Email: %s\n", ct[i].email);
                        found = 1;
                        break;
                    }
                }

                if (!found) {
                    printf("Khong tim thay lien he!\n");
                }
                break;
            }

            case 4: {
                if (count == 0) {
                    printf("Chua co lien he de xoa!\n");
                    break;
                }

                char delName[50];
                printf("Nhap ten can xoa: ");
                fgets(delName, sizeof(delName), stdin);
                delName[strcspn(delName, "\n")] = '\0';

                int foundIndex = -1;
                for (int i = 0; i < count; i++) {
                    if (strcmp(ct[i].name, delName) == 0) {
                        foundIndex = i;
                        break;
                    }
                }

                if (foundIndex == -1) {
                    printf("Khong tim thay lien he de xoa!\n");
                } else {
                
                    for (int i = foundIndex; i < count - 1; i++) {
                        ct[i] = ct[i + 1];
                    }
                    count--;
                    printf("Xoa lien he thanh cong!\n");
                }
                break;
            }

            case 5: {
                printf("Thoat chuong trinh. Tam biet!\n");
                break;
            }

            default: {
                printf("Lua chon khong hop le. Vui long chon 1-5.\n");
                break;
            }
        }

    } while (choice != 5);

    return 0;
}
