#include <stdio.h>
#include <stdlib.h>


void nhapMang(int arr[], int *n) {
    printf("Nhap so luong phan tu: ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
}


void inMang(int arr[], int n) {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}


void themPhanTu(int arr[], int *n, int viTri, int giaTri) {
    if (*n >= 100 || viTri < 0 || viTri > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = *n; i > viTri; i--) {
        arr[i] = arr[i - 1];
    }
    arr[viTri] = giaTri;
    (*n)++;
}


void suaPhanTu(int arr[], int n, int viTri, int giaTri) {
    if (viTri < 0 || viTri >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    arr[viTri] = giaTri;
}


void xoaPhanTu(int arr[], int *n, int viTri) {
    if (viTri < 0 || viTri >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = viTri; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
}


void sapXepTangDan(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}


void sapXepGiamDan(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] < arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}


int timKiemTuyenTinh(int arr[], int n, int x) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) return i;
    }
    return -1;
}


int timKiemNhiPhan(int arr[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == x) return mid;
        else if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}


int main() {
    int arr[100];
    int n = 0;
    int luaChon;

    do {
        printf("\n================= MENU =================\n");
        printf("1. Nhap so phan tu va gia tri tung phan tu\n");
        printf("2. In ra gia tri cac phan tu\n");
        printf("3. Them mot phan tu vao vi tri chi dinh\n");
        printf("4. Sua mot phan tu o vi tri chi dinh\n");
        printf("5. Xoa mot phan tu o vi tri chi dinh\n");
        printf("6. Sap xep cac phan tu\n");
        printf("7. Tim kiem phan tu\n");
        printf("8. Thoat\n");
        printf("=========================================\n");
        printf("Nhap lua chon: ");
        scanf("%d", &luaChon);

        switch (luaChon) {
            case 1:
                nhapMang(arr, &n);
                break;
            case 2:
                inMang(arr, n);
                break;
            case 3: {
                int viTri, giaTri;
                printf("Nhap vi tri can them: ");
                scanf("%d", &viTri);
                printf("Nhap gia tri can them: ");
                scanf("%d", &giaTri);
                themPhanTu(arr, &n, viTri, giaTri);
                break;
            }
            case 4: {
                int viTri, giaTri;
                printf("Nhap vi tri can sua: ");
                scanf("%d", &viTri);
                printf("Nhap gia tri moi: ");
                scanf("%d", &giaTri);
                suaPhanTu(arr, n, viTri, giaTri);
                break;
            }
            case 5: {
                int viTri;
                printf("Nhap vi tri can xoa: ");
                scanf("%d", &viTri);
                xoaPhanTu(arr, &n, viTri);
                break;
            }
            case 6: {
                int k;
                printf("\n--- Menu con ---\n");
                printf("1. Sap xep tang dan\n");
                printf("2. Sap xep giam dan\n");
                printf("Chon: ");
                scanf("%d", &k);
                if (k == 1)
                    sapXepTangDan(arr, n);
                else
                    sapXepGiamDan(arr, n);
                printf("Da sap xep xong.\n");
                break;
            }
            case 7: {
                int k, x;
                printf("\n--- Menu con ---\n");
                printf("1. Tim kiem tuyen tinh\n");
                printf("2. Tim kiem nhi phan (yeu cau mang tang dan)\n");
                printf("Chon: ");
                scanf("%d", &k);
                printf("Nhap phan tu can tim: ");
                scanf("%d", &x);
                int vt = (k == 1) ? timKiemTuyenTinh(arr, n, x)
                                  : timKiemNhiPhan(arr, n, x);
                if (vt == -1)
                    printf("Khong tim thay %d trong mang.\n", x);
                else
                    printf("Phan tu %d nam o vi tri %d (chi so bat dau tu 0).\n", x, vt);
                break;
            }
            case 8:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (luaChon != 8);

    return 0;
}

