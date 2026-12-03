#include <bits/stdc++.h>
using namespace std;

//! b19

// vd: 1/5/2002 -> 01/05/2002
void chuanHoaNS(string &s) {
    if (s[1] == '/') s = "0" + s;
    if (s[4] == '/') s.insert(3, "0"); //thỏa đk trên rồi mới xuống đây
}


struct sinhVien {
    string ten, msv, ns, qq;
    double gpa;

    void in() {
        cout << ten << " " << msv << " " << ns << " " << qq << " " << gpa << endl;
    }

    //constructor
    sinhVien() {}; //constructor mặc định, khi khai báo mà ko truyền tham số gì

    sinhVien(string name, string ma, string ngaysinh, string quequan, double diem) {
        ten = name;
        msv = ma;
        ns = ngaysinh;
        qq = quequan;
        gpa = diem;
    }

    //tùy vào tham số truyền vào sẽ chạy constructor phù hợp
    //và ko thể đặt giống tham số của constructor khác
    sinhVien(double diem) {
        ten = "Messi";
        msv = "010";
        ns = "24/6/1987"; // chuẩn dd/mm/yyyy
        qq = "Argentina";
        gpa = diem;
    }


    //ghi đè cin
    friend istream& operator>>(istream& in, sinhVien& sv) {
        in >> sv.ten >> sv.msv >> sv.ns >> sv.qq >> sv.gpa;
        chuanHoaNS(sv.ns); //gọi hàm chuẩn hóa
        return in;
    }

    //nạp chồng toán tử <
    friend bool operator < (sinhVien a, sinhVien b) {
        return a.gpa < b.gpa;
    }
};


string tuoi(string s) {
    stringstream ss(s);
    string tmp;
    string res = "";
    while (getline(ss, tmp, '/')) {
        res = tmp + res; //để đảo lại thứ tự thành "năm → tháng → ngày" mới so sánh theo thứ tự từ điển
    }
    return res;
}

bool cmpNS (sinhVien a, sinhVien b) {
    return tuoi(a.ns) < tuoi(b.ns); //so sánh theo thứ tự từ điển
}


int main() {
    sinhVien a{"daofann", "0036", "15/6/2007", "HCM", 3.6}; //khai báo struct kèm dữ liệu
    a.in();

    sinhVien b("kieu Trang", "007", "12/3/2032", "thanh hoa", 3.2);
    b.in();

    sinhVien c(3.5);
    c.in();

    cout << endl;

    vector<sinhVien> x;
    x.push_back(a);
    x.push_back(b);
    x.push_back(c);

    sort(x.begin(), x.end(), cmpNS); //sort theo ns
    for (auto it : x) {
        it.in();
    }
}


// ----------------------------------------------------------------------------------------------
//! 58

//? xây dựng cấu trúc phân số

struct PhanSo {
    int ts, ms;
};

void nhap(PhanSo &p) {
    cin >> p.ts >> p.ms;
}

int ucln(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

void rutgon(PhanSo &p) {
    int k = ucln(p.ts, p.ms);
    p.ts /= k;
    p.ms /= k;
}

PhanSo tong(PhanSo a, PhanSo b) {
    PhanSo res;
    res.ts = a.ts * b.ms + b.ts * a.ms;
    res.ms = a.ms * b.ms;

    rutgon(res);
    return res;
}

void in(PhanSo p) {
    cout << p.ts << "/" << p.ms << endl;
}

void main2() {
    PhanSo p, q;
    nhap(p);
    nhap(q);

    PhanSo t = tong(p, q);
    in(t);

}


// ----------------------------------------------------------------------------------------------
//! 1h13 - nạp chồng toán tử

struct SoPhuc {
    int thuc, ao;

    //nạp chồng toán tử +
    //* cách 1 - hàm member chỉ nhận 1 tham số
    // SoPhuc operator+ (SoPhuc other) {
    //     SoPhuc res;
    //     res.thuc = thuc + other.thuc;
    //     res.ao = ao + other.ao;
    //     return res;
    // }

    //* cách 2
    friend SoPhuc operator+ (SoPhuc a, SoPhuc b) {
        SoPhuc res;
        res.thuc = a.thuc + b.thuc;
        res.ao = a.ao + b.ao;
        return res;
    }


    //nạp chồng cin
    friend istream& operator >> (istream& in, SoPhuc& x) {
        in >> x.thuc >> x.ao;
        return in;
    }

    //nạp chồng cout
    friend ostream& operator << (ostream& out, SoPhuc x) {
        out << x.thuc << " + " << x.ao << "i" << endl;
        return out;
    }

    //nạp chồng toán tử =
    friend bool operator == (SoPhuc a, SoPhuc b) {
        return a.thuc == b.thuc && a.ao == b.ao;
    }
};

void in2(SoPhuc x) {
    cout << x.thuc << " + " << x.ao << "i";
}

void main3() {
    SoPhuc a{1, 2}, b{8, 9};
    SoPhuc c = a + b; //nạp chồng toán tử
    // in2(c);
    cout << c << endl;

    if (a == b) cout << "yes";
    else cout << "No";

}


