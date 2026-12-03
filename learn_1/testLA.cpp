#include <bits/stdc++.h>
using namespace std;


// int main() {
//     // int n;
//     // cin >> n;
//     // cin.ignore();// khi 'enter(\n)' bi thua ra, se troi qua getline
//     // cout << n << endl;

//     // string s;

//     // getline(cin, s);//nhap str co dau cach 'xin chao'

//     // cout << s << endl;

//     string a = "ditMeMay";
//     string b = a.substr(0,3);
//     cout << b << endl;

//     // int x = stoi(a); // chuyen str thanh int, hoặc dùng stoll() để số ll

//     string k = to_string(123);

//     string kk = "cai del gi v   adwad";
//     string kk2 = "cai.del.gi";
//     stringstream ss(kk);

//     string tmp;

//     while (ss >> tmp) {
//         cout << tmp << '\t'; //tách từng từ ra
//     }

//     cout << endl;

//     stringstream ss2 (kk2);


//     while (getline(ss2,tmp,'.')) {
//         cout << tmp << endl;
//     }

//     return 0;
// }

//! ------------------------------------------------------

// int main() {
//     int x;
//     cout << &x;

//     int a[100];

//     //& lech nhau 4 don vi, vi dung 4byte
//     cout << "\n" << a << "\t" << &a[1] << "\t"<< &a[2];
//     //0x83a85ff6f0    0x83a85ff6f4    0x83a85ff6f8


// }


// int main() {
//     int i, j ;			// khai báo 2 biến nguyên i, j
// 	int *p, *q ;		// khai báo 2 con trỏ nguyên p, q

// 	p = &i;			// cho p trỏ tới i 
// 	q = &j;			// cho q trỏ tới j

// 	cout << &i << endl;		// hỏi địa chỉ biến i
// 	cout << q << endl;		// hỏi địa chỉ biến j (thông qua q)

// 	i = 2;			// gán i bằng 2
// 	*q = 5;			// gán j bằng 5 (thông qua q)

// 	i++ ;
//      cout << i << endl;	// tăng i và hỏi i, i = 3
// 	(*q)++ ; 
//     cout << j << endl;	// tăng j (thông qua q) và hỏi j, j = 6

// 	(*p) = (*q) * 2 + 1;	// gán lại i (thông qua p)
//     //* 6 * 2 + 1 = 13

// 	cout << i << endl;		// 13 

// }


void nhapMang(int*, int);
void xuatMang(int *, int);
int tinhTongA(int *, int);

// int main(){
//     // int b[] = {1,2,3,4,5,6,7,8,9,10};

//     // //* duyet bang con tro
//     // for (int *p = &b[0]; p < b + 10; p++) {
//     //     cout << *p << "\t";
//     // }

//     int n;
//     cout << "Nhap n: ";
//     cin >> n;

//     int *A = new int[n];

//     nhapMang(A, n);
//     xuatMang(A, n);

//     cout << "Tong = " << tinhTongA(A, n) << endl;

//     delete[] A; // giải phóng bộ nhớ khi không dùng nữa

//     return 0;
// }

void nhapMang(int *A, int n) {
    int i = 0;
    for (int *p = A; p < A + n; p++) {
        cout << "Nhap phan tu " << i++ << ": ";
        cin >> *p;
    }
}
void xuatMang(int *A, int n) {
    for (int *p = A; p < A + n; p++) {
        cout << *p << "\t";
    }
}   

int tinhTongA(int *A, int n) {
    int sum = 0;
    for (int *p = A; p < A + n; p++) {
        sum += *p;
    }
    return sum;
}

//! ------------------------------------------------------

//là kiểu dữ liệu tự định nghĩa
struct phanSo {
    int tu = 0;
    int mau = 1;  
};

void xuatPS(phanSo);
void nhapPS(phanSo&);

// int UCLN(int a, int b) {
//     while (b != 0) {
//         int r = a % b;
//         a = b;
//         b = r;
//     }
//     return a;
// }
// phanSo rutGon(phanSo a) {
//     int u = UCLN(a.tu, a.mau);
//         a.tu /= u;
//         a.mau /= u;

//     return a;
// }

phanSo congPS(phanSo a, phanSo b) {
    phanSo c;
    c.tu = a.tu * b.mau + b.tu * a.mau;
    c.mau = a.mau * b.mau;

    return c;
}

// phanSo truPS(phanSo a, phanSo b) {
//     phanSo c;
//     c.tu = a.tu * b.mau -  a.mau * b.tu;
//     c.mau = a.mau * b.mau;
//     return c;
// }
// phanSo nhanPS(phanSo a, phanSo b) {
//     phanSo c;
//     c.tu = a.tu * b.tu;
//     c.mau = a.mau * b.mau;
//     return rutGon(c);
// }
// phanSo chiaPS(phanSo a, phanSo b) {
//     phanSo c;
//     c.tu = a.tu * b.mau;
//     c.mau = a.mau * b.tu;
//     return rutGon(c);
// }

// int main() {
//     phanSo a{}; //*khai báo kiểu dữ liệu

//     //& cach 1
//     // a = {3,4};

//     //&  cach 2
//     // a.tu = 5;
//     // a.mau = 6;

//     //& cach 3
//     // phanso *b = new phanso;
//     // b -> tu = 7;
//     // b -> mau = 8;

//     // phanSo *b;
//     // nhapPS(*b);

//     // xuatPS(*b);

//     // xuatPS(a);
//     // cout << endl;
//     // xuatPS(*b);

//     phanSo b{};

//     nhapPS(a);
//     nhapPS(b);

//     cout << "Tong hai phan so: ";
//     xuatPS(congPS(a,b));
//     // xuatPS(rutGon(a));

// }

void nhapPS(phanSo &a) {
    cout << "Nhap tu so: ";
    cin >> a.tu;
    cout << "Nhap mau so: ";
    cin >> a.mau;
}

void xuatPS(phanSo a) {
    cout << a.tu << "/" << a.mau << endl;
}
//! ------------------------------------------------------


struct sinhVien {
    string msv;
    string ten;
    double gpa;
    string diaChi;

    sinhVien() {// dat gia tri mac dinh
        msv = "15062007";
        ten = "phan thanh giau";
        gpa = 3.6;
        diaChi = "120 yen lang";
    }

    sinhVien(string maSV, string name, double diem, string dc) {
        msv = maSV;
        ten = name;
        gpa = diem;
        diaChi = dc;
    }

    void nhapSV() {
        getline(cin >> ws, msv);
    
        getline(cin >> ws, ten);
    
        cin >> gpa;
    
        //& cach 1:
        // cin.ignore();// de nhap dc 'xin chao'
        // getline(cin, diaChi);// de nhap dc 'xin chao'
        //& cach 2:
        getline(cin >> ws, diaChi); //ws tự bỏ qua whitespace
    }

    void inRa() {
        cout << msv << "\t" << ten << "\t" << fixed << setprecision(2) << gpa  << "\t" << diaChi;
    }
};

struct soPhuc {
    int a, b;

    //*dinh nghia toan tu - Chồng toán tử
    //&cach 1
    soPhuc operator + (const soPhuc other) {
        soPhuc tong;

        //tong = so hien tai + tham so
        tong.a = a + other.a;
        tong.b = b + other.b;
        return tong;//tra ve kieu du lieu soPhuc
    }
    bool operator == (const soPhuc other) {
        return a == other.a && b == other.b;//tra ve kieu du lieu bool
    }

    //&cach 2
    //dung them "friend" de dung 2 tham so, cho phép hàm bên ngoài truy cap vao
    friend soPhuc operator + (const soPhuc x, const soPhuc y) {
        soPhuc tong;
        tong.a = x.a + y.a;
        tong.b = x.b + y.b;
        return tong;
    }
    friend bool operator == (const soPhuc x, const soPhuc y) {
        return x.a == y.a && x.b == y.b;
    }

    //& insert va extract
    //khi dung cin
    friend istream& operator >> (istream& in, soPhuc &x) {
        in >> x.a >> x.b;
        return in;
    }
    //khi dung cout
    friend ostream& operator << (ostream& out, soPhuc x) {
        out << x.a << " " << x.b;
        return out;
    }

};


// int main() {
    // sinhVien daofann;
    // // daofann.nhapSV();
    // daofann.inRa();

    // cout << endl;

    // sinhVien doMixi("0791", "phung thanh do", 3.9, "cao bang");
    // doMixi.inRa();

    // cout << endl;

    // sinhVien messi;
    // messi.nhapSV();//enter moi lan
    // messi.inRa();
    //?----------------------------------------------

    // soPhuc a{1,2}, b{3,4};
    // soPhuc c = a + b;
    // cout << c.a << " " << c.b << endl;

    //?----------------------------------------------

//     soPhuc a, b;
//     cin >> a >> b;

//     if (a == b) {
//         cout << "yes" << endl;
//     } else {
//         cout << "no" << endl;
//     }

//     soPhuc c = a + b;
//     cout << c << endl;

//     return 0;
// }



//! ------------------------------------------------------

//*cach 1 tham chieu
void nhanDoi(int &x) {
    x *= 2;
}
//*cach 2 con tro
//khi dung phai truyen dia chi, vd nhanDoi2(&n)
void nhanDoi2(int *x) {//x la con tro
    (*x) *= 2;//toan tu giai tham chieu
}

struct sv1 {
    string ten, diaChi;
    int tuoi;
};

// int main() {
//     int a  = 100;

//     int *ptr = &a; //tro vao bien a

//     cout << (*ptr) << endl; //100 - giai tham chieu
//     cout << (ptr) << endl; //0x4579fffa14

//     nhanDoi2(&a);
//     cout << a << endl;

//     //?----------------------------------------------

//     sv1 x{"Do ngoc nga", "yen lang", 19};
//     sv1 *ptr1 = &x;

//     cout << ptr1 -> ten << "\t" << ptr1 -> tuoi << "\t" << ptr1 -> diaChi << endl;
//     //hoac dung (*ptr1).ten thay cho ptr1 -> ten


//     //?----------------------------------------------

//     int n1 = 5;
//     int a1[n1];

//     //nhap mang
//     for (int i = 0; i < n1; i++) {
//         cin >> *(a1+i);//gia tri cua a1[i]
//     }

//     for (int i = 0; i < n1; i++) {
//         // cout << a1[i] << " ";
//         cout << *(a1+i) << " ";
//     }

//     // int *a2 = new int[10000]; //cap phat dong
//     // delete []a2;//giai phong

//     return 0;
// }


//! ------------------------------------------------------


// int main() {
//     double a = sqrt(2) * sqrt(2); // lẽ ra = 2
//     double b = 2;

//     if (a == b)
//         cout << "Bang nhau";
//     else
//         cout << "Khong bang nhau" << endl; //! ra dòng này

//     //cach fix van de tren
//     // Sai so cho phep ~0.00001
//     double eps = 1e-6;
//     if (abs(a - b) < eps) cout << "Bang nhau 2";
// }


void nhapMang2(int *A, int n) {
    for (int *p = A; p < A + n; p++) {
        cin >> *p;
    }
}
// void xuatMang2(int *A, int n) {
//     for (int *p = A; p < A + n; p++) {
//         cout << *p << "\t";
//     }
// }   

void xuatMang2(int *a, int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << "\t";
    }
}

// int main() {
//     // int n;
//     // cout << "Nhap n: ";
//     // cin >> n;

//     // int *A = new int[n];

//     // nhapMang2(A, n);
//     // xuatMang2(A, n);

//     // delete[] A;

//     int aa = 100;
//     int *ptr4 = &aa;

//     // *(ptr4++); sai -> (*ptr4)++ bị sang ở nhớ khác
//     (*ptr4)++; //đúng

//     cout << *ptr4;

//     return 0;
// }


