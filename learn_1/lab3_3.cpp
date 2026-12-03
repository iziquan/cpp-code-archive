#include <bits/stdc++.h>
using namespace std;

//! Bài 2. Trộn 2 mảng tăng dần thành 1 mảng cũng tăng dần.
// void nhapMang(int [], int);
// void xuatMang(int [], int);

// void tronMang(int a[], int n, int b[], int m, int c[]) {
//     int i = 0, j = 0, k = 0;

//     //* Trộn 2 mảng, lấy phần tử nhỏ hơn trước
//     while (i < n && j < m) {
//         if (a[i] <= b[j]) {// lấy cái bé hơn
//             c[k++] = a[i++];
//         } else {
//             c[k++] = b[j++];
//         }
//     }

//     // sau khi chạy thì chỉ thừa ra a hoặc b, và mảng cũng tăng dần nên vẫn đảm bảo
//     // Chép phần còn lại của mảng a
//     while (i < n) {
//         c[k++] = a[i++];
//     }
//     // Chép phần còn lại của mảng b
//     while (j < m) {
//         c[k++] = b[j++];
//     }
// }

// int main() {
//     int n, m;

//     cout << "Nhap so phan tu mang a: ";
//     cin >> n;
//     int a[n];

//     cout << "Nhap so phan tu mang b: ";
//     cin >> m;
//     int b[m];

//     cout << "\nNhap mang a (tang dan):\n";
//     nhapMang(a, n);

//     cout << "\nNhap mang b (tang dan):\n";
//     nhapMang(b, m);

//     int c[n + m];

//     //SẮP XẾP TRƯỚC KHI TRỘN
//     // sort(a, a + n);
//     // sort(b, b + m);

//     tronMang(a, n, b, m, c);

//     cout << "\nMang sau khi tron: ";
//     xuatMang(c, n + m);
    
//     return 0;
// }

// void nhapMang(int a[], int n) {
//     for (int i = 0; i < n; i++) {
//         cout << "a[" << i << "]: ";
//         cin >> a[i];
//     }
// }

// void xuatMang(int a[], int n) {
//     for (int i = 0; i < n; i++) {
//         cout << a[i] << " ";
//     }
// }


//! Bai 3
const int MAX = 10;

void xuatMang2d(int A[][MAX], int, int);
void nhapMang2d(int A[][MAX], int, int);

int demSoAm(int A[][MAX], int, int);

int timMax(int A[][MAX], int, int);

int timDongTongMax(int A[][MAX], int, int);

void sapXepTungDong(int A[][MAX], int, int);

void sapXepToanBoGiamDan(int A[][MAX], int, int);

int main() {
    int A[MAX][MAX];

    int m, n;

    cout << "Nhap so hang m: "; cin >> m;
    cout << "Nhap so cot n: "; cin >> n;

    // Kiểm tra điều kiện đầu vào
    if (m > MAX || n > MAX || m <= 0 || n <= 0) {
        cout << "Kich thuoc khong hop le (phai tu 1 den 10)!";
        return 0;
    }

    //& a) Nhập/xuất mảng A.
    nhapMang2d(A, m, n);
    // xuatMang2d(A, m, n);

    //& b)
    // cout << "\nSo luong phan tu am trong mang la: " << demSoAm(A, m, n) << endl;

    //& c)
    // cout << "Gia tri lon nhat trong mang la: " << timMax(A, m, n) << endl;

    //& d)
    // cout << "Dong co tong lon nhat la dong thu: " << timDongTongMax(A, m, n) + 1 << endl;

    //& e)
    // sapXepTungDong(A, m, n);
    // cout << "\nMang sau khi sap xep tung dong tang dan:" << endl;
    // xuatMang2d(A, m, n);

    //& f)
    // sapXepToanBoGiamDan(A, m, n);
    // cout << "\nMang sau khi sap xep toan bo giam dan:";
    // xuatMang2d(A, m, n);

    return 0;
}

//& a
void xuatMang2d(int A[][MAX], int m, int n) {
    for(int i=0; i < m; i++) {
        for(int j=0; j < n; j++) {
            cout << "A[" << i << "][" << j << "]= " << A[i][j];

            if (j == n-1) {//n-1 cột cuối cùng
                cout << "\n";
            } else {
                cout << "\t ";//còn lại dãn cách
            }
        }
    }
}
void nhapMang2d(int A[][MAX], int m, int n) {
    for(int i=0; i < m; i++) {//so dong
        for(int j=0; j < n; j++) {//so cot
            cin >> A[i][j];
        }
    }
}

//& b
int demSoAm(int A[][MAX], int m, int n) {
    int dem = 0;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (A[i][j] < 0) {
                dem++;
            }
        }
    }
    return dem;
}

//& c
int timMax(int A[][MAX], int m, int n) {
    int maxValue = A[0][0]; 

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (A[i][j] > maxValue) {
                //* if (a[i] > max) -> max = a[i]
                maxValue = A[i][j]; // Cập nhật nếu tìm thấy số lớn hơn
            }
        }
    }
    return maxValue;
}

//& d
int timDongTongMax(int A[][MAX], int m, int n) {
    int viTriDong = 0;
    long long maxSum;

    //& tổng dòng đầu làm mốc so sánh
    long tongDongDau = 0;
    for (int j = 0; j < n; j++) {
        tongDongDau += A[0][j];
    }
    maxSum = tongDongDau;

    //& Duyệt qua các dòng còn lại
    for (int i = 1; i < m; i++) {
        long tongHienTai = 0;

        for (int j = 0; j < n; j++) {
            tongHienTai += A[i][j];
        }
        // Nếu tìm thấy dòng có tổng lớn hơn thì cập nhật
        if (tongHienTai > maxSum) {
            maxSum = tongHienTai;
            viTriDong = i;
        }
    }
    return viTriDong; // Trả về chỉ số (index) của dòng
}

//& e
void sapXepTungDong(int A[][MAX], int m, int n) {
    for (int i = 0; i < m; i++) { // Duyệt qua từng dòng
        // Thực hiện sắp xếp cho dòng i
        for (int j = 0; j < n - 1; j++) {
            for (int k = j + 1; k < n; k++) {
                if (A[i][j] > A[i][k]) {
                    // Hoán đổi 2 phần tử trong cùng dòng i
                    int temp = A[i][j];
                    A[i][j] = A[i][k];
                    A[i][k] = temp;
                }
            }
        }
    }
}

//& f
void sapXepToanBoGiamDan(int A[][MAX], int m, int n) {
    int tongSoPhanTu = m * n;
    
    //& trải phẳng thành 1 mảng từ 0 -> tongSoPhanTu
    for (int i = 0; i < tongSoPhanTu - 1; i++) {
        for (int j = i + 1; j < tongSoPhanTu; j++) {
            
            //* dùng công thức sau để tìm đc A[i][j] 
            //hàng = index / số_cột
            //cột = index % số_cột
            int r1 = i / n, c1 = i % n; //i
            int r2 = j / n, c2 = j % n; //j

            // Giảm dần dùng dấu <
            if (A[r1][c1] < A[r2][c2]) { 
                int temp = A[r1][c1];
                A[r1][c1] = A[r2][c2];
                A[r2][c2] = temp;
            }
        }
    }
}