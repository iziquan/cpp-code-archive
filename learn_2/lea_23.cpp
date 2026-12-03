#include <bits/stdc++.h>
using namespace std;

//! b26


class PhanSo {
    private:
        int tu, mau;
    public:
        void nhap() {
            cin >> tu >> mau;
        }

        void rutGon() {
            int ucln = __gcd(tu, mau);
            tu /= ucln;
            mau /= ucln;
        }

        void in() {
            cout << tu << '/' << mau << endl;
        }
};

// int main() {
//     PhanSo x;
//     x.nhap();
//     x.rutGon();
//     x.in();
// }


// -------------------------------------------------------------------------------------------------

class SinhVienBase {
    private:
        string ma, ten, lop, ngaySinh;
        double gpa;
    public:
    SinhVienBase() {
        ma = ten = lop = ngaySinh = "";
        gpa = 0;
    }

    void nhap() {
        ma = "SV001";
        getline(cin, ten);
        cin >> lop >> ngaySinh >> gpa;

        //chuẩn hóa ngày sinh
        if (ngaySinh[2] != '/') ngaySinh = "0" + ngaySinh;
        if (ngaySinh[5] != '/') ngaySinh.insert(3, "0");
    }

    void in() {
        cout << ma << ' ' << ten << ' ' << lop << ' ' << ngaySinh << ' ' << fixed << setprecision(1) << gpa << endl;
    }
};

// int main() {
//     SinhVienBase x;
//     x.nhap();
//     x.in();
// }


// -------------------------------------------------------------------------------------------------

class Rectangle {
    private:
        double width, height;
        static string color;
    public:
        Rectangle() {};
        Rectangle(double width, double height, string color) {
            this->width = width;
            this->height = height;
            this->color = color;
        }

        double getWidth() {
            return width;
        }
        void setWidth(double width) {
            this->width = width;
        }

        double getheight() {
            return height;
        }
        void setheight(double height) {
            this->height = height;
        }

        string getColor() {
            return color;
        }
        void setColor(string color) {
            this->color = color;
        }

        double findArea() {
            return width * height;
        }
        double findPerimeter() {
            return 2 * (width + height);
        }
};


//*phải định nghĩa biến static bên ngoài class
string Rectangle::color = ""; 

// int main() {
//     Rectangle x;
//     int a, b; 
//     string color;
//     cin >> a >> b >> color;


//     if (a <= 0 || b <= 0) {
//         cout << "ko hop le" << endl;
//     } else {
//         x.setWidth(a);
//         x.setheight(b);
//         x.setColor(color);
//         cout << fixed << setprecision(0) << x.findPerimeter() << ' ' << fixed << setprecision(0) << x.findArea() << ' ' << x.getColor() << endl;
//     }
// }


// -------------------------------------------------------------------------------------------------
//! 55

/*
& Sample Input:
KV2B
Hoang Ngoc Long
3.4 9 0

& Sample Output:
KV2B Hoang Ngoc Long 2 13.4 TRUOT
*/

class SV {
    private:
        string ma, ten;
        double toan, ly, hoa;
    public:
        void nhap() {
            cin >> ma; cin.ignore();
            getline(cin, ten);
            cin >> toan >> ly >> hoa;
        }

        void in() {
            cout << ma << ' ' << ten << ' ';
            int kv = ma[2] - '0'; //* mẹo chuyển char chứa chữ số thành int
            double tong = toan + ly + hoa;

            //cộng điểm ưu tiên
            if (kv == 1) tong += 0.5;
            else if (kv == 2) tong += 1.0;
            else tong += 2.5;

            //in ra
            cout << kv << ' ';
            if (tong == (int)tong) {
                 //* kiểm tra tong có phải số nguyên ko, vd 22.5 == 22 → false
                cout << tong << ' ';
            } else {
                //nếu lẽ thì in ra 1 số sau dấu phẩy
                cout << fixed << setprecision(1) << tong << ' '; 
            }

            if (tong >= 25) cout << "Trung tuyen" << endl;
            else cout << "Truot" << endl;
        }
};

// int main() {
//     SV x;
//     x.nhap();
//     x.in();
// }


// -------------------------------------------------------------------------------------------------
//! 1h

/*
? Yêu cầu đề bài:
Khai báo và quản lý class SinhVien, nhập thông tin của N sinh viên, 
tự động sinh mã, chuẩn hóa ngày sinh và in ra danh sách theo thứ tự ban đầu.

Thuộc tính class SinhVien: Mã SV, Họ tên, Lớp, Ngày sinh, Điểm GPA (số thực). 
Hàm khởi tạo mặc định gán chuỗi rỗng và số bằng 0.

? Quy tắc xử lý dữ liệu:
Mã SV: Tự động tăng dần bắt đầu từ SV001, SV002, ... đến tối đa SV099.

Ngày sinh: Chuẩn hóa về đúng định dạng dd/mm/yyyy 
    (thêm số 0 vào trước nếu ngày hoặc tháng chỉ có 1 chữ số).

Điểm GPA: Làm tròn và in chính xác 2 chữ số sau dấu phẩy (thang điểm 4).

? Đầu vào (Input):
Dòng 1: Số nguyên N (0 < N < 50)
Mỗi sinh viên nhập trên 4 dòng liên tiếp:
    Họ tên (chuỗi <= 30 ký tự)
    Lớp (chuỗi không chứa dấu cách)
    Ngày sinh (dạng d/m/y, có thể chưa chuẩn)
    Điểm GPA

? Đầu ra (Output):
In mỗi sinh viên trên một dòng theo thứ tự: 
Mã SV Họ tên Lớp Ngày sinh (đã chuẩn hóa) GPA (2 chữ số thập phân). 
Các trường cách nhau một khoảng trắng.
*/


class SinhVien1 {
    private:
        string ma, ten, lop, ngaySinh;
        double gpa;
    public:
        SinhVien1() {};
        SinhVien1(int stt, string ten, string lop, string ngaySinh, double gpa) {
            ma = "SV";
            //từ "sv000" với stt tăng dần
            if (stt < 10) ma = ma + "00" + to_string(stt);
            else if (stt < 100) ma = ma + "0" + to_string(stt);
            else ma += to_string(stt);

            this->ten = ten;
            this->lop = lop;
            this->ngaySinh = ngaySinh;
            //chuẩn hóa ngày sinh
            if (this->ngaySinh[2] != '/') this->ngaySinh = "0" + this->ngaySinh;
            if (this->ngaySinh[5] != '/') this->ngaySinh.insert(3, "0");

            this->gpa = gpa;
        };

        void in() {
            cout << ma << ' ' << ten << ' ' << lop << ' ' << ngaySinh << ' ' << fixed << setprecision(2) << gpa << endl;
        }
};


int main() {
    int n; 
    cin >> n;
    cin.ignore(); // Xóa '\n' ngay sau khi đọc n

    for (int i = 1; i <= n; i++) {
        string ten; 
        getline(cin, ten);

        string lop, ns;
        double diem;
        cin >> lop >> ns >> diem;
        cin.ignore(); // Xóa '\n' ngay sau khi đọc diem để chuẩn bị cho getline() ở vòng tiếp theo

        SinhVien1 x(i, ten, lop, ns, diem);
        x.in();
    }
}


/*
input:

5
Nguyen Van A
CNTT2
19/11/2000
3.60
Nguyen Van B
CNTT1
19/3/1999
0.10
Nguyen Van C
DTVT2
21/11/2001
1.30
Nguyen Van D
DTVT2
20/1/2000
2.70
Nguyen Van E
DTVT2
17/5/2803
0.30
*/


// -------------------------------------------------------------------------------------------------

/*
? Yêu cầu đề bài:
Khai báo lớp SinhVien, xử lý chuẩn hóa dữ liệu đầu vào của N sinh viên, 
sau đó sắp xếp theo điểm GPA giảm dần và in kết quả ra màn hình.

Thuộc tính lớp SinhVien: Mã SV, Họ tên, Ngày sinh, Lớp, Điểm GPA (số thực). 
Constructor mặc định gán chuỗi rỗng và số bằng 0.

? Quy tắc xử lý dữ liệu:
- Mã SV: Tự động tăng dần bắt đầu từ SV001, SV002, ... đến tối đa SV099.
- Họ tên: Xử lý đưa về dạng chuẩn (viết hoa chữ cái đầu mỗi từ, các chữ cái còn lại viết thường, xóa khoảng trắng thừa).
- Ngày sinh: Chuẩn hóa về đúng định dạng dd/mm/yyyy (thêm số 0 phía trước nếu ngày hoặc tháng chỉ có 1 chữ số).
- Điểm GPA: Làm tròn và in chính xác 2 chữ số sau dấu phẩy (thang điểm 4).

? Quy tắc sắp xếp:
Sắp xếp theo GPA giảm dần.
Nếu có cùng điểm GPA, sinh viên nào có Mã SV nhỏ hơn (nhập trước) sẽ xếp trước.

? Đầu vào (Input):
Dòng 1: Số nguyên N (0 < N < 50)
Mỗi sinh viên gồm 4 dòng liên tiếp:
    Họ tên (chuỗi không quá 30 chữ cái)
    Lớp (chuỗi không có khoảng trắng)
    Ngày sinh (đủ 3 phần ngày, tháng, năm nhưng có thể chưa chuẩn dạng)
    Điểm GPA (tối đa 2 chữ số sau dấu phẩy)

? Đầu ra (Output):
In danh sách sau khi sắp xếp, mỗi sinh viên trên 1 dòng gồm: 
Mã SV Họ tên Lớp Ngày sinh GPA. Các thông tin cách nhau đúng 1 khoảng trắng.    
*/


// Hàm hỗ trợ chuẩn hóa tên
string chuanHoaTen(string s) {
    stringstream ss(s);
    string tu, res = "";

    while (ss >> tu) {
        tu[0] = toupper(tu[0]); //viết hóa chữ cái đầu

        for (int i = 1; i < tu.size(); i++) {//viết thường các chữ sau
            tu[i] = tolower(tu[i]);
        }
        res += tu + " ";
    }

    if (!res.empty()) res.pop_back(); // Xóa dấu cách thừa ở cuối, vì ghép ở trên thừa ra
    return res;
}

class SinhVien3 {
    private:
        string ma, ten, lop, ngaySinh;
        double gpa;

    public:
        SinhVien3() {
            ma = "";
            ten = "";
            lop = "";
            ngaySinh = "";
            gpa = 0;
        }

        SinhVien3(int stt, string ten, string lop, string ngaySinh, double gpa) {
            // Tự sinh mã sinh viên với tiền tố "SV" và số thứ tự
            ma = "SV";
            if (stt < 10) ma = ma + "00" + to_string(stt);
            else if (stt < 100) ma = ma + "0" + to_string(stt);
            else ma += to_string(stt);

            // Chuẩn hóa họ tên
            this->ten = chuanHoaTen(ten);

            this->lop = lop;
            this->ngaySinh = ngaySinh;

            // Chuẩn hóa ngày sinh dạng dd/mm/yyyy
            if (this->ngaySinh[2] != '/') this->ngaySinh = "0" + this->ngaySinh;
            if (this->ngaySinh[5] != '/') this->ngaySinh.insert(3, "0");

            this->gpa = gpa;
        }

        // Getter để phục vụ so sánh lúc sort
        double getGpa() { 
            return gpa; 
        }
        string getMa() { 
            return ma; 
        }

        void in() {
            cout << ma << ' ' << ten << ' ' << lop << ' ' << ngaySinh << ' ' << fixed << setprecision(2) << gpa << endl;
        }
};

// Hàm so sánh để sort theo yêu cầu đề bài
bool cmp(SinhVien3 a, SinhVien3 b) {
    if (a.getGpa() != b.getGpa()) {
        return a.getGpa() > b.getGpa(); // GPA giảm dần
    }
    return a.getMa() < b.getMa(); // trùng GPA thì sort theo mã SV tăng dần
}


int main() {
    int n; //số sv
    if (!(cin >> n)) return 0;
    cin.ignore(); // Bỏ qua dấu xuống dòng sau n

    vector<SinhVien3> ds;

    for (int i = 1; i <= n; i++) {
        string ten, lop, ngaySinh;
        double gpa;

        getline(cin, ten);
        cin >> lop >> ngaySinh >> gpa;
        cin.ignore(); // Dọn sạch bộ đệm trước khi sang vòng lặp tiếp theo

        ds.push_back(SinhVien3(i, ten, lop, ngaySinh, gpa));
    }

    // Sắp xếp danh sách
    sort(ds.begin(), ds.end(), cmp);

    // In kết quả
    for (auto sv : ds) {
        sv.in();
    }
}


