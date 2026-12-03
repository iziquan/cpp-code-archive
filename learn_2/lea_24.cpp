#include <bits/stdc++.h>
using namespace std;

//! b27


class Person {
    private:
        string ten, diaChi;
    public:
        Person() {
            cout << "ham tao class person" << endl;
        }

        string getTen() {
            return ten;
        }

        string getDiaChi() {
            return diaChi;
        }

        void setTen(string ten) {
            this->ten = ten;
        }

        void setDiaChi(string diaChi) {
            this->diaChi = diaChi;
        }

        void inThongTin() {
            cout << ten << ' ' << diaChi << ' ';
        }

        ~Person() {
            cout << "huy ham tao cua class Person" << endl;
        }
};

//* student kề thừa kiểu public từa class cha là person
class Student : public Person {
    private:
        double gpa;
    public:
        Student() {
            cout << "ham tao class student" << endl;
        }

        double getGpa() {
            return gpa;
        }

        void setGpa(double gpa) {
            this->gpa = gpa;
        }

        //*func overriding
        void inThongTin() {
            Person::inThongTin(); //gọi hàm của class khác, vì student ko truy cập đc biến "ten" và "diaChi"
            cout << fixed << setprecision(2) << gpa << endl;
        }

        ~Student() {
            cout << "huy ham tao cua class student" << endl;
        }
};

//* emplyee kế thừa person
class Employee : public Person {
    private:
        double salary;
    public:
        double getSalary() {
            return salary;
        }

        void setSalary(double salary) {
            this->salary = salary;
        }
};


// int main() {
//     Student s;
//     s.setTen("phung thanh do");
//     s.setDiaChi("cao bang");
//     s.setGpa(3.6);
    
//     s.inThongTin();
// }


// -------------------------------------------------------------------------------------------------
//! 50 - kế thừa

class Account {
    private:
        string userName, password;
    public:
        Account() {};

        Account (string userName, string password) {
            this->userName = userName;
            this->password = password;
        }

        string getUserName() {
            return userName;
        }
        string getPassword() {
            return password;
        }

        void setUserName(string userName) {
            this->userName = userName;
        }
        void setPassword(string password) {
            this->password = password;
        }
};

class Date {
    private:
        int ngay, thang, nam;
    public:
        Date() {}

        Date(int ngay, int thang, int nam) {
            this->ngay = ngay;
            this->thang = thang;
            this->nam = nam;
        }

        int getNgay() {
            return ngay;
        }
        int getThang() {
            return thang;
        }
        int getNam() {
            return nam;
        }

        void setNgay(int ngay) {
            this->ngay = ngay;
        }
        void setThang(int thang) {
            this->thang = thang;
        }
        void setNam(int nam) {
            this->nam = nam;
        }
};

class Person2 {
    private:
        string ten, diaChi;
        int tuoi;
        Date ngaySinh;
    public:
        Person2(string ten, string diaChi, int tuoi, Date ngaySinh) {
            this->ten = ten;
            this->diaChi = diaChi;
            this->tuoi = tuoi;
            this->ngaySinh = ngaySinh;
        }

        string getTen() {
            return this->ten;
        }

        string getDiaChi() {
            return this->diaChi;
        }

        void inThongTin() {
            cout << ten << ' ' << diaChi << ' ' << tuoi << ' ' << ngaySinh.getNgay() << '/' << ngaySinh.getThang() << '/' << ngaySinh.getNam() << endl;
        }

        Date getNgaySinh() {
            return ngaySinh;
        }
};

class Student2 : public Person2 {
    private:
        string email, emailPassword, id, lop;
        double gpa;
        Account acc;
    public:
        //* ở đây dấu : dùng để gọi constructor của class cha
        Student2(string ten, string diaChi, int tuoi, Date ngaySinh, string id, string lop, double gpa) : Person2(ten, diaChi, tuoi, ngaySinh) {
            this->id = id;
            this->lop = lop;
            this->gpa = gpa;
        }

        // vd: Name: Nguyen Quang Huy, ID: B19DVT305
        //  → Email: huynq@ptit.edu.vn, EmailPassword: nguyenquanghuyb19dev1305@
        void setEmail() {
            string res = "";

            vector<string> v;
            string tmp = Person2::getTen();

            stringstream ss(tmp);
            string word;
            while (ss >> word) {
                v.push_back(word);
            }

            for (char c : v.back()) {
                res += tolower(c); //cộng từ cuối
            }

            for (int i = 0; i < v.size() - 1; i++) {
                res += tolower(v[i][0]);
            }

            res += "@hust.edu.vn";
            email = res;
        }

        void setEmailPassword() {
            string res = "";
            string tmp = Person2::getTen();
            for (char x : tmp) {
                if (x != ' ') {
                    res += tolower(x);
                }
            }
            for (char x : id) {
                res += tolower(x);
            }
            res += "@";
            emailPassword = res;
        }

        // vd :Name: Nguyen Quang Huy, DateOfBirth: 15 10 2001
        // → Username: NGUYENQUANGHUY, Password: 15102001@
        void setAccount() {
            string user = "";
            string tmp = Person2::getTen();
            for (char x : tmp) {
                if (x != ' ') {
                    user += toupper(x);
                }
            }

            string pass = "";
            Date date = Person2::getNgaySinh();
            pass += to_string(date.getNgay()) + to_string(date.getThang()) + to_string(date.getNam()) + "@";

            acc.setUserName(user);
            acc.setPassword(pass);
        }

        void inThongTin() {
            Person2::inThongTin(); //gọi hàm của class cha
            cout << id << ' ' << lop << ' ' << gpa << ' ' << email << ' ' << emailPassword << endl;
            cout << acc.getUserName() << endl;
            cout << acc.getPassword() << endl;
        }
};


int main() {
    // Date date(15, 06, 2007);
    // Person2 p("Phan thanh giau", "HCM", 19, date);
    // p.inThongTin();

    Date date2(23, 02, 2000);
    Student2 s("Phung thank do", "cao bang", 36, date2, "JAVCMM36", "CNTT1", 3.6);
    s.setEmail();
    s.setEmailPassword();
    s.setAccount();
    s.inThongTin();
}

