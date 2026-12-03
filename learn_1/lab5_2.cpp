#include <iostream>
#include <string>

using namespace std;

struct Sinhvien {
    string id;
    string ten;
    int tuoi;
    float diemTB;
};

// 1. nhap thong tin
void inputSV(Sinhvien *s, int n) {
    for (int i = 0; i < n; i++) {
        cout << "\nNhap sinh vien thu " << i + 1 << ":" << endl;

        cout << "ID: "; cin >> s[i].id;//s[i]  ≡  *(s + i)
        cin.ignore();

        cout << "Ten: "; getline(cin, s[i].ten);

        cout << "Tuoi: "; cin >> s[i].tuoi;
        cout << "Diem trung binh: "; cin >> s[i].diemTB;
    }
}

// 2. hien thi tat ca
void displayAll(Sinhvien *s, int n) {
    cout << "\nID\tTen\t\tTuoi\tDiem TB\n";

    for (int i = 0; i < n; i++) {
        cout << s[i].id << "\t" << s[i].ten << "\t\t" << s[i].tuoi << "\t" << s[i].diemTB << endl;
    }
}

// 3. Tinh diem trung binh lop
float tinhDiemTB(Sinhvien *s, int n) {
    if (n == 0) return 0;

    float tong = 0;

    for (int i = 0; i < n; i++) {
        tong += s[i].diemTB;
    }

    return tong / n;
}

// 4. Tim SV co diem cao nhat
void hienThiMax(Sinhvien *s, int n) {
    if (n == 0) return;

    int maxIdx = 0;

    for (int i = 1; i < n; i++) {
        if (s[i].diemTB > s[maxIdx].diemTB) maxIdx = i;
    }

    cout << "SV diem cao nhat: " << s[maxIdx].ten << " (" << s[maxIdx].diemTB << ")" << endl;
}

// 5. Tim SV co diem thap nhat
void hienThiMin(Sinhvien *s, int n) {
    if (n == 0) return;
    int minIdx = 0;
    for (int i = 1; i < n; i++) {
        if (s[i].diemTB < s[minIdx].diemTB) minIdx = i;
    }
    cout << "SV diem thap nhat: " << s[minIdx].ten << " (" << s[minIdx].diemTB << ")" << endl;
}

// 6. Tim sinh vien theo ID
void timID(Sinhvien *s, int n) {
    string ma;
    cout << "Nhap ID can tim: "; cin >> ma;

    bool found = false;
    for (int i = 0; i < n; i++) {
        if (s[i].id == ma) {
            cout << "Tim thay: " << s[i].ten << " - " << s[i].diemTB << endl;
            found = true;
            break;
        }
    }

    if (!found) cout << "Khong tim thay sinh vien ID " << ma << endl;
}

// 7. Sap xep theo diem thi
void sapXep(Sinhvien *s, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (s[i].diemTB < s[j].diemTB) { // Giam dan
                Sinhvien temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }
    cout << "Da sap xep xong danh sach theo diem!" << endl;
}

int main() {
    int n, chon;
    cout << "Nhap so luong sinh vien: ";
    cin >> n;

    Sinhvien *lop = new Sinhvien[n];

    do {
        cout << "\n==============================MENU============================\n";
        cout << "1. Nhap thong tin sinh vien lop hoc\n";
        cout << "2. Hien thi tat ca sinh vien\n";
        cout << "3. Tinh diem trung binh cua lop hoc\n";
        cout << "4. Hien thi sinh vien co tong diem cao nhat\n";
        cout << "5. Hien thi sinh vien co tong diem thap nhat\n";
        cout << "6. Tim sinh vien boi ID\n";
        cout << "7. Sap xep cac ban ghi boi tong diem thi cua sinh vien\n";
        cout << "0. Thoat\n";
        cout << "Nhap lua chon: ";
        cin >> chon;

        switch (chon) {
            case 1:
                inputSV(lop, n);
                break;
            case 2:
                displayAll(lop, n);
                break;
            case 3:
                cout << "Diem trung binh lop: " << tinhDiemTB(lop, n) << endl;
                break;
            case 4:
                hienThiMax(lop, n);
                break;
            case 5:
                hienThiMin(lop, n);
                break;
            case 6:
                timID(lop, n);
                break;
            case 7:
                sapXep(lop, n);
                displayAll(lop, n);
                break;
            case 0:
                cout << "Da thoat!";
                break;
            default:
                cout << "Lua chon khong hop le!";
        }
    } while (chon != 0);

    delete[] lop;

    return 0;
}