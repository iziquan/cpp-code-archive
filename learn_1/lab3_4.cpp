#include <bits/stdc++.h>
using namespace std;

//! Bài 4

const int MAX = 10;

void xuatMang(int A[][MAX], int);
void nhapMang(int A[][MAX], int);

long tongNgoaiDuongCheoChinh(int A[][MAX], int);

int timMaxDuongCheoChinh(int A[][MAX], int);

int demAmDuongCheoPhu(int A[][MAX], int);

long tongDuongBien(int A[][MAX], int);

int main() {
    int A[MAX][MAX];
    int n;

    cout << "Nhap cap n cua ma tran vuong: "; 
    cin >> n;

    if (n <= 0 || n > MAX) {
        cout << "Kich thuoc khong hop le!";
        return 0;
    }

    //& a)
    nhapMang(A, n);
    // xuatMang(A, n);

    //& b)
    // cout << "Tong cac phan tu nam ngoai duong cheo chinh la: " << tongNgoaiDuongCheoChinh(A, n) << endl;

    //& c)
    // cout << "Gia tri lon nhat tren duong cheo chinh la: " << timMaxDuongCheoChinh(A, n) << endl;

    //& d)
    // cout << "So luong phan tu am tren duong cheo phu la: " << demAmDuongCheoPhu(A, n) << endl;

    //& j
    cout << "Tong cac phan tu tren duong bien ma tran la: " << tongDuongBien(A, n) << endl;

    return 0;
}

//& a
void nhapMang(int A[][MAX], int n) {
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cin >> A[i][j];
        }
    }
}
void xuatMang(int A[][MAX], int n) {
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cout << "A[" << i << "][" << j << "]= " << A[i][j];

            if (j == n-1) {//n-1 cột cuối cùng
                cout << "\n";
            } else {
                cout << "\t ";//còn lại dãn cách
            }
        }
    }
}

//& b
long tongNgoaiDuongCheoChinh(int A[][MAX], int n) {
    //Đường chéo chính của ma trận vuông (i == j)
    long tong = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            // phần tử ngoài đường chéo chính
            if (i != j) {
                tong += A[i][j];
            }
        }
    }
    
    return tong;
}

//& c
int timMaxDuongCheoChinh(int A[][MAX], int n) {
    int maxValue = A[0][0]; 

    for (int i = 1; i < n; i++) {
        //A[i][i] vi duong cheo i == j
        if (A[i][i] > maxValue) {
            maxValue = A[i][i];
        }
    }

    return maxValue;
}

//& d
int demAmDuongCheoPhu(int A[][MAX], int n) {
    int dem = 0;

    for (int i = 0; i < n; i++) {
        // Đường chéo phụ có cột j = (n - 1 - i)
        if (A[i][n - 1 - i] < 0) {
            dem++;
        }
    }

    return dem;
}

//& j
long tongDuongBien(int A[][MAX], int n) {
    long tong = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            // Phần tử nằm trên biên nếu thuộc hàng đầu, hàng cuối, cột đầu hoặc cột cuối
            if (i == 0 || i == n - 1 || j == 0 || j == n - 1) {
                tong += A[i][j];
            }
        }
    }

    return tong;
}