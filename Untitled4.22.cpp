#include <stdio.h>
#include <string.h>

struct Ngaydathang{
    int ngay;
    int thang;
    int nam;
};

struct Donhang {
    char maDonhang[20];
    char tenKhachhang[50];
    struct Ngaydathang ngayDathang;
    float tongTien;
    char trangThai[15];
};


void nhapDonhang(struct Donhang *dh){
    char s[50];
    printf("Ma don hang: ");
    fgets(dh->maDonhang, sizeof(dh->maDonhang), stdin);
    dh->maDonhang[strcspn(dh->maDonhang, "\n")] = '\0';

    printf("Ten khach hang: ");
    fgets(dh->tenKhachhang, sizeof(dh->tenKhachhang), stdin);
    dh->tenKhachhang[strcspn(dh->tenKhachhang, "\n")] = '\0';

    printf("Ngay dat hang (ngay thang nam): ");
    fgets(s, sizeof(s), stdin);
    sscanf(s, "%d %d %d", &dh->ngayDathang.ngay, &dh->ngayDathang.thang, &dh->ngayDathang.nam);

    printf("Tong tien: ");
    scanf("%f", &dh->tongTien);
    getchar(); 

    printf("Trang thai (Da giao / Dang xu ly / Huy): ");
    fgets(dh->trangThai, sizeof(dh->trangThai), stdin);
    dh->trangThai[strcspn(dh->trangThai, "\n")] = '\0';
}

void hienThiDonhang(struct Donhang dt[], int size){
    if(size == 0){
        printf("Chua co don hang nao!\n");
        return;
    }
    for(int i = 0; i < size; i++){
        printf("\nDon hang %d:\n", i+1);
        printf("Ma don hang: %s\n", dt[i].maDonhang);
        printf("Ten khach hang: %s\n", dt[i].tenKhachhang);
        printf("Ngay dat hang: %02d/%02d/%04d\n",
               dt[i].ngayDathang.ngay,
               dt[i].ngayDathang.thang,
               dt[i].ngayDathang.nam);
        printf("Tong tien: %.2f\n", dt[i].tongTien);
        printf("Trang thai: %s\n", dt[i].trangThai);
    }
}

void capNhatdonhang(struct Donhang dt[], int size, char ma[]){
    for(int i = 0; i < size; i++){
        if(strcmp(dt[i].maDonhang, ma) == 0){
            printf("Nhap thong tin moi cho don hang:\n");
            nhapDonhang(&dt[i]);
            printf("Cap nhat thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay don hang co ma %s\n", ma);
}
void xoaDonhang(struct Donhang dt[], int *size){
	char ma[20];
	printf("Nhap ma don hang can xoa:");
	fgets(ma, sizeof(ma),stdin);
	ma[strcspn(ma,"\n")] = 0;
	for(int i = 0;i < *size;i++){
		if(strcmp(dt[i].maDonhang,ma)==0){
			for(int j = i; j < *size-1; j++){
				dt[j] = dt[j +1];
			}
			(*size)--;
			printf("Xoa thanh cong !\n");
		}	
	}
	printf("hong tim thay don hang!\n");
}
void sapXep(struct Donhang dt[], int size){
	for(int i = 0; i < size-1; i++){
		for(int j = i + 1;j < size; j ++){
			if(dt[i].tongTien > dt[j].tongTien){
				struct Donhang temp = dt[i];
				dt[i] = dt[j];
				dt[j] = temp;
			}
		}
	}
	printf("Sap xep thanh cong(tang dan theo tong tien)!\n");
}
void timKiem(struct Donhang dt[], int size){
	char ma[20];
	printf("Nhap ma don hang can tim :");
	fgets(ma,sizeof(ma),stdin);
	ma[strcspn(ma,"\n")] = 0;
	
	for (int i = 0; i < size;i++){
		if(strcmp(dt[i].maDonhang,ma)== 0){
			printf("\n-------DON HANG TIM THAY-----------\n");
			printf("Ma :%s\n",dt[i].maDonhang);
			printf("Ten khach hang :%s\n",dt[i].tenKhachhang);
			printf("Ngay dat hang :%d/%d/%d",
			       dt[i].ngayDathang.ngay,
			       dt[i].ngayDathang.thang,
			       dt[i].ngayDathang.nam);
		    printf("Tong tien : %.2f\n",dt[i].tongTien);
		    printf("Trang thai :%s\n",dt[i].trangThai);
		    return;
		}
	}
	printf("Khong tim thay don hang !\n");
}
int main(){
    struct Donhang dt[100];
    int size = 0;
    int choice;

    do{
        printf("\n================MENU===============\n");
        printf("1. Nhap thong tin don hang\n");
        printf("2. Hien thi thong tin don hang\n");
        printf("3. Cap nhat don hang theo ma\n");
        printf("4. Xoa don hang theo ma\n");
        printf("5. Sap xep don hang theo tong tien\n");
        printf("6. Tim kiem don hang theo ma\n");
        printf("7. Thoat\n");
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &choice);
        getchar(); 

        char ma[20];
        switch(choice){
            case 1:
                nhapDonhang(&dt[size]);
                size++;
                break;
            case 2:
                hienThiDonhang(dt, size);
                break;
            case 3:
                printf("Nhap ma don hang can cap nhat: ");
                fgets(ma, sizeof(ma), stdin);
                ma[strcspn(ma, "\n")] = '\0';
                capNhatdonhang(dt, size, ma);
                break;
            case 4:
            	xoaDonhang(dt, &size);
                break;
            case 5:
            	sapXep(dt,size);
                break;
            case 6:
            	timKiem(dt,size);
                break;
            case 7:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }

    } while(choice != 7);

    return 0;
}
