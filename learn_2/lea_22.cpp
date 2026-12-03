#include <bits/stdc++.h>
using namespace std;

//! b25 - oop


class SinhVien {
    private:
        string ten, ngaySinh, lop;
        double gpa;

    public:
        SinhVien(); //*constructor
        SinhVien(string ten, string ngaySinh, string lop, double gpa) {
            this->ten = ten;
            this->ngaySinh = ngaySinh;
            this->lop = lop;
            this->gpa = gpa;
        }

        void nhapThongTin();
        void xuatThongTin();

        string getTen();
        void setTen(string newName);

        //* destructor
        ~SinhVien();
};


//implementation
void SinhVien::nhapThongTin() {
    getline(cin, ten);
    cin >> ngaySinh >> lop >> gpa;
}

void SinhVien::xuatThongTin() {
    cout << ten << ' ' << ngaySinh << ' ' << gpa << endl;
}

string SinhVien::getTen() { //hàm getter
    return ten; 
}

void SinhVien::setTen(string newName) { //hàm setter
    ten = newName;
}


// int main() {
//     SinhVien x;

//     x.nhapThongTin();
//     x.xuatThongTin();

//     x.setTen("Phan Thanh Giau");
//     x.xuatThongTin();


//     SinhVien y("Phung Thanh Do", "15/2/2212", "12A1", 3.6);
//     y.xuatThongTin();
// }


// -------------------------------------------------------------------------------------------------

class SV {
    private:
        string name, ngaySinh;
        double d1, d2, d3; //điểm sv
        static string tenTruong; //*static là kiểu chung cho cả class đó
    public:
        void nhap();
        void xuat();

        double getTongDiem() {
            return d1 + d2 + d3;
        };
        
        //*tính đóng gói
        void setTenTruong(string tenTruongMoi); 
        string getTenTruong();

        friend void inThongTin(SV x); //*hàm bạn


        //*nạp chồng toán tử
        friend istream& operator>> (istream &in, SV &x) {
            getline(in, x.name);
            in >> x.ngaySinh >> x.d1 >> x.d2 >> x.d3;
            return in;
        }

        friend ostream& operator<< (ostream &out, SV x) {
            out << x.name << ' ' << x.ngaySinh << ' ' << fixed << setprecision(1) << (x.d1+x.d2+x.d3) << endl;
            return out;
        }


        bool operator< (SV other) { //nạp chồng dấu <
            return (d1 + d2 + d3) < (other.d1 + other.d2 + other.d3);
        }
};

//*định nghĩa biến static
string SV::tenTruong = "UIT";


//* định nghĩa friend
void inThongTin(SV x) {
    cout << x.name << ' ' << x.ngaySinh << endl; //vì là friend nên truy cập đc vào các biến trong class
}


void SV::nhap() {
    getline(cin, name);
    cin >> ngaySinh >> d1 >> d2 >> d3;
}

void SV::xuat() {
    cout << name << ' ' << ngaySinh << ' ' << fixed << setprecision(1) << (d1+d2+d3) << endl;
}


void SV::setTenTruong(string tenTruongMoi) {
    tenTruong = tenTruongMoi;
}

string SV::getTenTruong() {
    return tenTruong;
}


//* tự định nghĩa cmp riêng để so sánh điểm, dùng cho sort giảm dần
bool cmp(SV a, SV b) {
    return a.getTongDiem() > b.getTongDiem();
}


int main() {
    SV x;
    // x.nhap();
    // x.xuat();

    x.setTenTruong("FPT");
    cout << x.getTenTruong() << endl;

    SV y;
    y.setTenTruong("RMIT");
    cout << y.getTenTruong() << endl;

    cout << x.getTenTruong() << endl; //*sau khi y đổi value của biến chung kia, thì x cũng bị đổi theo
    

    cout << endl;

    // SV z;
    // z.nhap();
    // inThongTin(z);

    cout << endl;

    //*sau nạp chồng toán tử 
    SV a, b;

    cin >> a;
    cin.ignore();
    cin >> b;

    if (a < b) {
        cout << "a có tổng điểm nhỏ hơn b" << endl;
    } else {
        cout << "b có tổng điểm lớn a" << endl;
    }

    cout << endl;


}

