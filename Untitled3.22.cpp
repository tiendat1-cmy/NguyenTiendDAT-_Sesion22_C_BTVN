#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX 100
struct NgaySinh {
    int ngay;
    int thang;
    int nam;
};

struct SinhVien {
    char maSV[15];
    char hoTen[50];
    struct NgaySinh ngaySinh;
    char diaChi[100];
    char dienThoai[15];
};


void nhapSinhVien(struct SinhVien *sv) {
    printf("Nhap ma sinh vien: ");
    fflush(stdin);
    gets(sv->maSV);
    
    printf("Nhap ho va ten: ");
    fflush(stdin);
    gets(sv->hoTen);
    
    printf("Nhap ngay sinh (ngay thang nam): ");
    scanf("%d %d %d", &sv->ngaySinh.ngay, &sv->ngaySinh.thang, &sv->ngaySinh.nam);
    
    printf("Nhap dia chi: ");
    fflush(stdin);
    gets(sv->diaChi);
    
    printf("Nhap dien thoai: ");
    fflush(stdin);
    gets(sv->dienThoai);
}

void hienThiSinhVien(struct SinhVien sv) {
    printf("Ma SV: %s\n", sv.maSV);
    printf("Ho Ten: %s\n", sv.hoTen);
    printf("Ngay Sinh: %02d/%02d/%04d\n", sv.ngaySinh.ngay, sv.ngaySinh.thang, sv.ngaySinh.nam);
    printf("Dia chi: %s\n", sv.diaChi);
    printf("Dien thoai: %s\n", sv.dienThoai);
    printf("-----------------------------\n");
}

void themSinhVien(struct SinhVien ds[], int *n) {
    if(*n >= MAX) {
        printf("Danh sach sinh vien day!\n");
        return;
    }
    nhapSinhVien(&ds[*n]);
    (*n)++;
    printf("Them sinh vien thanh cong!\n");
}

void xoaSinhVien(struct SinhVien ds[], int *n, char maSV[]) {
    int i, found = 0;
    for(i = 0; i < *n; i++) {
        if(strcmp(ds[i].maSV, maSV) == 0) {
            found = 1;
            break;
        }
    }
    if(found) {
        for(int j = i; j < *n - 1; j++) {
            ds[j] = ds[j + 1];
        }
        (*n)--;
        printf("Xoa sinh vien thanh cong!\n");
    } else {
        printf("Khong tim thay sinh vien co ma %s\n", maSV);
    }
}

void capNhatSinhVien(struct SinhVien ds[], int n, char maSV[]) {
    for(int i = 0; i < n; i++) {
        if(strcmp(ds[i].maSV, maSV) == 0) {
            printf("Nhap thong tin moi cho sinh vien:\n");
            nhapSinhVien(&ds[i]);
            printf("Cap nhat thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay sinh vien co ma %s\n", maSV);
}

void sapXepTheoHoTen(struct SinhVien ds[], int n) {
    struct SinhVien temp;
    for(int i = 0; i < n - 1; i++) {
        for(int j = i + 1; j < n; j++) {
            if(strcmp(ds[i].hoTen, ds[j].hoTen) > 0) {
                temp = ds[i];
                ds[i] = ds[j];
                ds[j] = temp;
            }
        }
    }
    printf("Da sap xep sinh vien theo ho ten (A-Z)!\n");
}

void timKiemTheoMa(struct SinhVien ds[], int n, char maSV[]) {
    for(int i = 0; i < n; i++) {
        if(strcmp(ds[i].maSV, maSV) == 0) {
            printf("Sinh vien tim thay:\n");
            hienThiSinhVien(ds[i]);
            return;
        }
    }
    printf("Khong tim thay sinh vien co ma %s\n", maSV);
}

int main() {
    struct SinhVien danhSach[MAX];
    int n = 0;
    int choice;
    char maSV[15];
    
    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap thong tin sinh vien\n");
        printf("2. Hien thi danh sach sinh vien\n");
        printf("3. Them sinh vien vao cuoi danh sach\n");
        printf("4. Xoa sinh vien theo ma\n");
        printf("5. Cap nhat thong tin sinh vien theo ma\n");
        printf("6. Sap xep sinh vien theo ho ten (A-Z)\n");
        printf("7. Tim kiem sinh vien theo ma\n");
        printf("8. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                printf("Nhap so luong sinh vien: ");
                int k;
                scanf("%d", &k);
                for(int i = 0; i < k; i++) {
                    printf("Nhap sinh vien thu %d:\n", i + 1);
                    nhapSinhVien(&danhSach[n]);
                    n++;
                }
                break;
            case 2:
                for(int i = 0; i < n; i++) {
                    hienThiSinhVien(danhSach[i]);
                }
                break;
            case 3:
                themSinhVien(danhSach, &n);
                break;
            case 4:
                printf("Nhap ma sinh vien can xoa: ");
                fflush(stdin);
                gets(maSV);
                xoaSinhVien(danhSach, &n, maSV);
                break;
            case 5:
            	printf("Nhap ma sinh vien can cap nhat : ");
            	fflush(stdin);
            	gets(maSV);
                capNhatSinhVien(danhSach, n, maSV);
                break;
            case 6:
                sapXepTheoHoTen(danhSach, n);
                break;
            case 7:
                printf("Nhap ma sinh vien can tim: ");
                fflush(stdin);
                gets(maSV);
                timKiemTheoMa(danhSach, n, maSV);
                break;
            case 8:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long chon lai!\n");
        }
        
    } while(choice != 8);
    
    return 0;
}

