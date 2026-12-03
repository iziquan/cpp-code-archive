#include <bits/stdc++.h>
using namespace std;

void nhapMang(int [], int);
void xuatMang(int [], int);

bool kiemTraToanChan(int [], int);

bool isPrime(int);
void hienThiSoNguyenTo(int [], int);

bool isTang(int [], int);
bool isGiam(int [], int);

bool coPhanTuTrung(int [], int);
void loaiBoTrung(int [], int &n);

void soSanhChanLe(int [], int);

void chenPhanTu(int [], int &n, int MAX, int x, int p);

bool isSoChinhPhuong(int);
void timSoChinhPhuongVaSNT(int [], int);

void tachSoKhongPhaiSNT(int a[], int n, int b[], int &m);

void sapXepNuaDauTang(int a[], int n);
void sapXepNuaSauGiam(int a[], int n);

void sapXepGiamDan(int a[], int n);

bool kiemTraDoiXung(int [], int);

int main() {
    const int MAX = 100;

    int a[MAX], n;

    do {
        cout << "Nhap so luong phan tu (1-100): ";
        cin >> n;
    } while (n <= 0 || n > MAX);

    nhapMang(a, n);
    // xuatMang(a, n);

    //& a) Kiểm tra xem mảng có phải chứa toàn số chẵn hay không?
    // if (kiemTraToanChan(a, n)) {
    //     cout << "Mang chua TOAN SO CHAN." << endl;
    // } else {
    //     cout << "Mang KHONG phai toan so chan." << endl;
    // }

    //& b) Hiển thị các số nguyên tố có trong mảng
    // hienThiSoNguyenTo(a, n);

    //& c) Mảng có đang được sắp xếp hay không?
    // if (isTang(a, n)) {
    //     cout << "Mang tang dan";
    // } 
    // else if (isGiam(a, n)) {
    //     cout << "Mang giam dan";
    // }
    // else {
    //     cout << "Mang ko sap xep";
    // }

    //& d) Kiểm tra và loại bỏ trùng
    // if (coPhanTuTrung(a, n)) {
    //     loaiBoTrung(a, n);
    //     cout << "Mang sau khi loai bo cac phan tu trung: ";
    //     xuatMang(a, n);
    // } else {
    //     cout << "Mang KHONG co phan tu trung nhau." << endl;
    // }

    //& e) so sánh số lượng số chẵn so với số lượng số lẻ có trong mảng?
    // soSanhChanLe(a, n);

    //& f) chèn  x vào vị trí p, nếu mảng chưa đầy?
    // int x, p;
    // cout << "Nhap gia tri x can chen: ";
    // cin >> x;
    // cout << "Nhap vi tri p (chi so tu 0 den " << n << "): ";
    // cin >> p;
    // chenPhanTu(a, n, MAX, x, p);
    // cout << "Mang sau khi chen: ";
    // xuatMang(a, n);

    //& g) tìm SNT đầu tiên xuất hiện trong mảng mà phần tử đứng trước nó là số chính phương?
    // timSoChinhPhuongVaSNT(a, n);

    //& h) tách các số ko phải SNT, sang mảng mới
    // int b[MAX], m = 0;
    // tachSoKhongPhaiSNT(a, n, b, m);

    // if (m > 0) {
    //     xuatMang(b, m);
    // } else {
    //     cout << "Trong mang toan la so nguyen to!" << endl;
    // }

    //& i) Sắp xếp nửa đầu tăng dần, nửa sau giảm dần. Phần tử ở giữa nếu có thì giữ nguyên
    // sapXepNuaDauTang(a, n);
    // sapXepNuaSauGiam(a, n);
    // cout << "\nMang sau khi sap xep (dau tang, sau giam): " << endl;
    // xuatMang(a, n);

    //& k) Sắp xếp mảng giảm dần
    // sapXepGiamDan(a, n);
    // cout << "\nMang sau khi sap xep giam dan: " << endl;
    // xuatMang(a, n);

    //& n) Kiem tra doi xung
    // if (kiemTraDoiXung(a, n)) {
    //     cout << "Mang DOI XUNG" << endl;
    // } else {
    //     cout << "Mang KHONG DOI XUNG" << endl;
    // }

    //& l) Kiểm tra mảng có tăng dần hay không
    // if (isTang(a, n)) {
    //     cout << "Mang dang SAP XEP TANG DAN." << endl;
    // } else {
    //     cout << "Mang KHONG SAP XEP TANG DAN." << endl;
    // }


    return 0;
}

void nhapMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "a[" << i << "]: ";
        cin >> a[i];
    }
}
void xuatMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
}

//& a
bool kiemTraToanChan(int a[], int n) {
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 != 0) {
            //chia ra lẻ
            return false; 
        }
    }
    return true;
}

//& b
bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return false;
    }
    return true;
}
void hienThiSoNguyenTo(int a[], int n) {
    bool hasPrime = false;

    for (int i = 0; i < n; i++) {
        if (isPrime(a[i])) {
            cout << a[i] << " ";
            hasPrime = true;
        }
    }

    if (!hasPrime) {
        cout << "Khong co so nguyen to nao." << endl;
    }

    cout << endl;
}

//& c
bool isTang(int a[], int n) {
    //if (n <= 1) return true;
    for (int i = 0; i < n - 1; i++) {
        if (a[i] >= a[i + 1]) return false;
    }
    return true;
}
bool isGiam(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        if (a[i] <= a[i + 1]) return false;
    }
    return true;    
}

//& d
bool coPhanTuTrung(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) return true;
        }
    }
    return false;
}
void loaiBoTrung(int a[], int &n) {
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                // Nếu tìm thấy phần tử trùng, đẩy các phần tử phía sau lên 1 vị trí
                for (int k = j; k < n - 1; k++) {
                    // n-1 để ko bị ra ngoài mảng
                    a[k] = a[k + 1];
                }
                n--; // Giảm số lượng phần tử của mảng
                j--; // Giảm j để kiểm tra lại vị trí vừa bị đè lên
            }
        }
    }
}

//& e
void soSanhChanLe(int a[], int n) {
    int countChan = 0;
    int countLe = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            countChan++;
        } else {
            countLe++;
        }
    }

    if (countChan > countLe) {
        cout << "So luong so chan > so le." << endl;
    } else if (countChan < countLe) {
        cout << "So luong so le > so chan." << endl;
    } else {
        cout << "So luong so chan = so le." << endl;
    }
}

//& f
void chenPhanTu(int a[], int &n, int MAX, int x, int p) {
    if (n >= MAX) {
        cout << "Mang da day, khong the chen them!" << endl;
        return;
    }
    if (p < 0 || p > n) {
        cout << "Vi tri p khong hop le!" << endl;
        return;
    }
    // Dịch chuyển các phần tử từ vị trí p sang phải 1 đơn vị
    // Phải chạy vòng lặp ngược từ cuối mảng về p
    for (int i = n; i > p; i--) {
        a[i] = a[i - 1];
    }
    // Đặt giá trị x vào vị trí p
    a[p] = x;
    // Tăng số lượng phần tử hiện tại của mảng
    n++;
}

//& g
bool isSoChinhPhuong(int n) {
    if (n < 0) return false;

    // Nếu phần nguyên đó nhân với chính nó mà bằng đúng n
    // thì n là số chính phương
    int k = (int)sqrt(n);
    if (k * k == n) {
        //* n la so chinh phuong khi (√n là số nguyên)
        //* sqrt(n) = k -> n = k^2 (K la so nguyen)

        //* vd 4 = sqrt(4) * sqrt(4)
        return true; 
    } else {
        return false;
    }
}
void timSoChinhPhuongVaSNT(int a[], int n) {
    bool timThay = false;

    for (int i = 1; i < n; i++) {
        // Kiểm tra phần tử đứng trước (a[i-1]) có là số chính phương không
        // Và phần tử hiện tại (a[i]) có là số nguyên tố không
        if (isSoChinhPhuong(a[i-1]) == true && isPrime(a[i]) == true) {
            cout << "Tim thay: a[" << i << "] = " << a[i];
            cout << " (vi so dung truoc a[" << i-1 << "] = " << a[i-1] << " la so chinh phuong)" << endl;
            timThay = true;
            return;
        }
    }

    if (timThay == false) {
        cout << "Khong tim thay cap (Chinh phuong -> So nguyen to) nao." << endl;
    }
}
//& h 
void tachSoKhongPhaiSNT(int a[], int n, int b[], int &m) {
    m = 0;
    for (int i = 0; i < n; i++) {
        if (isPrime(a[i]) == false) {
            b[m] = a[i]; // Đưa phần tử vào mảng b
            m++;         // Tăng kích thước mảng b lên 1
        }
    }
}

//&  i
void sapXepNuaDauTang(int a[], int n) {
    int k = n / 2; // Số lượng phần tử mỗi nửa
    for (int i = 0; i < k - 1; i++) {
        //& i < k - 1 giúp tối ưu, ko cần cho vòng con chạy ở lần i cuối
        for (int j = i + 1; j < k; j++) {
            if (a[i] > a[j]) {//tang dan
                //*Interchange Sort - Hoán vị
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}
void sapXepNuaSauGiam(int a[], int n) {
    int k = n / 2;
    int nuaSau = n - k; // Vị trí bắt đầu của nửa sau
    
    for (int i = nuaSau; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] < a[j]) {//giam dan
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

//& k 
void sapXepGiamDan(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] < a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

//& n
bool kiemTraDoiXung(int a[], int n) {
    // Duyet tu dau den nua mang
    for (int i = 0; i < n / 2; i++) {
        if (a[i] != a[n - 1 - i]) {
            //* n-1 là index cuối, i tăng mảng đi ngược về
            return false;
        }
    }
    return true;
}