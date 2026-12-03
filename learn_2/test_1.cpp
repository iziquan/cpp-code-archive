#include <bits/stdc++.h>
using namespace std;

void main1() {
    string s = "10 20 30";
    stringstream ss(s);

    int x;
    while (ss >> x) {
        cout << x << endl;
    }
}


struct sv1 {
    string ten, diaChi;
    int tuoi;
};
void main2() {
    sv1 a;
    a.ten = "Mixi";
    a.diaChi = "Yen Lang";
    a.tuoi = 36;

    sv1 *ptr = &a;
    cout << ptr -> ten;
    cout << a.ten;

    int n = 5;
    int a1[n];

    for (int i = 0; i < n; i++) {
        cin >> *(a1+i);//gia tri cua a1[i]
    }

    for (int i = 0; i < n; i++) {
        // cout << a1[i] << " ";
        cout << *(a1+i) << " ";
    }

    int *a2 = new int[1000000]; 
}


void main3() {
    string str1 = "Hello World";
    string str2 = "Hello";
    string str3 = "World";

    // 1. So sánh cơ bản
    if (str1.compare(str2) != 0) {
        cout << "str1 va str2 khong giong nhau.\n";
    }

    // 2. So sánh một phần (Cắt chuỗi str1 từ vị trí 0, lấy 5 ký tự là "Hello")
    // "Hello".compare("Hello") -> Kết quả bằng 0
    if (str1.compare(0, 5, str2) == 0) {
        cout << "5 ky tu dau cua str1 giong het str2!\n"; 
    }

    // 3. So sánh một phần của str1 với một phần của str3
    // Cắt str1 từ vị trí 6, lấy 5 ký tự -> "World"
    // Cắt str3 từ vị trí 0, lấy 5 ký tự -> "World"
    if (str1.compare(6, 5, str3, 0, 5) == 0) {
        cout << "Doan cuoi cua str1 giong het str3.\n";
    }
}


//*nhap n gcd
int gcd(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}
int main4() {
    int n, res, x;
    
    cin >> n;
    if (n < 1) return 0;
    
    cin >> res;
    for (int i = 1; i < n; i++) {
        cin >> x;
        res = gcd(res, x);
        if (res == 1) break;//neu trong luc chay co uoc ra 1, thi cac so sau ko thay doi uoc nx
    }

    cout << res;
    return 0;
}

//-------------------------------------------------------------

class cat {
    private:
        string name;
        int age;

    public:
    cat() {};

    // cat (string _name, int _age) {
    //     name = _name;
    //     age = _age;
    // }
    cat (string name, int age) {
        //nếu ko có this thì sẽ name=name gán đúng giá trị của tham số cho chính nó
        this -> name = name;//this ở đây là cat2 (object đang gọi hàm)
        this -> age = age;
    }

    string get_name() {
        return name;
    }
    int get_age() {
        return age;
    }
};

class person {
    public:
        string name;
        int age;
        string address;

        //&constructor - tên là chính nó
        person() {
            cout << "Constructor dang chay\n";
        };

        person(string _name, int _age, string _address) {
            name = _name;
            age = _age;
            address = _address;
        }

        //hàm bình thường
        void xinChao() {
            cout << "xin chao " << name;
        }
    private:
        //ko truy xuat dc tu ben ngoai
};


//? Encapsulation - đóng gói
// Constructor → tạo object + khởi tạo dữ liệu
// Setter → cập nhật dữ liệu của object đã tồn tại
class Square {
private:
    float side_length;

public:
    //& setter - ko phải constructor
    void set_side_length(float _side_length)
    {
        side_length = _side_length;
    }

    // getter
    float get_side_length()
    {
        return side_length;
    }
};


void main5() {
    //? khi ko dùng constructor
    // person nguoi1;
    // nguoi1.name = "nguyen van a";
    // nguoi1.age = 36;
    // nguoi1.address = "yen lang";

    person nguoi1("nguyenvana", 36, "hcm");
    person nguoi2;

    cout << nguoi1.address << endl;
    nguoi1.xinChao();


    cout << endl;
    cout << "---------------" << endl;


    Square s;
    // dùng setter để gán
    s.set_side_length(10);
    // dùng getter để lấy
    cout << s.get_side_length();


    cout << endl;
    cout << "---------------" << endl;


    // cat cat("khoa", 3);
    // cout << cat.get_name() << " " << cat.get_age() << endl;
    
    cat *cat2 = new cat("choKhoa", 3);
    cout << cat2->get_name() << "\n" << cat2->get_age() << endl;
    // -> giống (*pointer).member

}

//-------------------------------------------------------------


class Animal {
    protected:
    //phạm vi chỉ được dụng trong class, và đc kế thừa còn private thì ko
        float height = 160;
    public:
        float weight;

        void run() {
            cout << "animal is runing..." << endl;
        }

        float get_height() {
            return this -> height;
        }
};

class dog : public Animal  //kiểu kế thừa public
//&dog kế thừa animal, và là quan hệ 1 chiều
{
    public:
        string name;

        void eat() {
            cout << "dog is eating" << endl;
        }

        void show_height() {
            //các thành viên protected kế thừa đc trong phạm vi của nó
            cout << "Height: " << this -> height << endl;
        }
};

void main6() {
    dog dog;

    dog.weight = 36;
    dog.name = "Khoa";

    cout << "Name: " << dog.name << endl;
    cout << "Weight: " << dog.weight << endl;


    cout << endl;
    cout << "---------------" << endl;

    dog.show_height();

    Animal animal;
    cout << animal.get_height();
}


//-------------------------------------------------------------


//& nạp chồng toán tử
class Point {
    public:
    int x;
    int y;

    Point() {};

    Point(int x, int y) {
        this -> x = x;
        this -> y = y;
    };

    friend Point operator+(Point p1, Point p2) {
        Point p3;
        p3.x = p1.x + p2.x;
        p3.y = p1.y + p2.y;

        return p3;
    }

};


// int main() {
//     Point p1(1, 2), p2(3, 4);
//     Point p3 = p1 + p2;

//     cout << "P3 = " << p3.x << ", " << p3.y;
// }



//-------------------------------------------------------------



// class Student {
// private:
//     string ma;
//     string hoTen;

// public:
//     Student(string _ma, string _hoTen) {
//         ma = _ma;
//         hoTen = _hoTen;
//     }

//     ~Student() {
//         cout << hoTen << " da bi huy\n";
//     }

//     void xinChao(string loiChao) {
//         cout << loiChao << endl;
//         cout << "Ten: " << hoTen << endl;
//         cout << "Ma SV: " << ma << endl;
//     }
// };

// int main() {
//     Student sv1("3686786", "LuongMinhQuan");

//     sv1.xinChao("Xin chao");

// }



//-------------------------------------------------------------

//& Member operator+
class Point1 {
public:
    int x, y; // member variable

    Point1(int a, int b) { // member function
        this->x = a;
        this->y = b;
    }
    
    //* viết tắt kiểu initializer list, 
    //* nằm sau dấu : của constructor
    //* hàm thường thì ko có kiểu này
    Point1(int a, int b) : x(a), y(b) {
        
    }
    // biến member_x được khởi tạo = tham số parameter_a
    // biến member_y được khởi tạo = tham số parameter_b
    // nghĩa là cấp giá trị cho biến ngay từ lúc nó được tạo ra
    // và Chạy {}


    Point1 operator+(Point1 other) {
        //chỉ có 1 tham số vì toán hạng bên trái chính là this
        return Point1(x + other.x, y + other.y);
    }
};

//? các class cx có thể là friend nhau

//& Friend operator+
class Point2 {
private:
    int x, y;
public:
    Point2(int x, int y) : x(x), y(y) {}

    friend Point2 operator+(Point2 a, Point2 b);
};



// -----------------------------------------------------------

struct point36 {
    int x; 
    int y;

    //ghi đè cin
    friend istream& operator>>(istream &is, point36 &p) {
        //& istream là kiểu dữ liệu chứa các cái như cin

        cout << "x = ";
        is >> p.x;
        cout << "y = ";
        is >> p.y;

        return is; //* công dụng nối nhiều toán tử >>
        //*vd "cin >> p1 >> p2;" thành "(cin >> p1) >> p2;"
        // một luồng nhập 1 2 3 4...
    }
    //ghi đè cout
    friend ostream& operator<<(ostream &os, point36 p) {
        os << p.x << " " << p.y;

        return os;
    }
    //phép cộng
    friend point36 operator+(point36 p1, point36 p2) {
        point36 p3;
        p3.x = p1.x + p2.x;
        p3.y = p1.y + p2.y;
        
        return p3;
    }
};

// int main() {
//     point36 p1;

//     cin >> p1;
//     cout << p1;

// }

// ------------------------------------------------------------------------------------

//? hàm ảo virtual


class Shape {
public:
    void draw() {
        cout << "Shape\n";
    }
    virtual void draw1() {
        cout << "Shape1\n";
    }
};

class Rectangle : public Shape {
public:
    void draw() {
        cout << "Rectangle\n";
    }
    void draw1() {
        cout << "Rectangle1\n";
    }
    
    //? void draw1() override { //giúp phát hiện lỗi sai tên hàm ghi đè
    //     cout << "Rectangle1\n";
    // }

    //? void draw1() final { //ko cho class khác kế thừa tiếp
    // vd class Square : public Rectangle {void draw() override {}} // sẽ lỗi
    //     cout << "Rectangle1\n";
    // }
};

void main7() {
    //& nếu ko có virtual thì compiler chỉ nhìn thấy kiểu của s là Shape*
    Shape* s = new Rectangle();
    s->draw(); //shape

    //& còn nếu có thì lớp con ghi đè hàm của lớp cha
    Shape* s1 = new Rectangle();
    s1->draw1(); //Rectangle1


    int n = 5;
    int a[n] = {1, 2, 3, 4, 5};
}

// ------------------------------------------------------------------------------------

void main8 () {
    set<int> se = {6,7,8};

    //them phan tu vao
    se.insert(1);
    se.insert(2);
    se.insert(3);
    se.insert('a');
    se.insert('z');
    se.insert('b');


    cout << se.size() << endl;
    
    //duyet set
    for (int x: se) {
        cout << x << ' ';
    }

}

// ------------------------------------------------------------------------------------
//? Bài toán Maximum path sum - lea_11
int n, m;
int a[100][100];
int ans = 0;

/*
2 2

1 2
3 4
*/

// sum: tổng của đường đi hiện tại.
// ans: tổng lớn nhất trong tất cả các đường đi đã tìm được.

// Hàm đệ quy
void Try(int i, int j, int sum) {
    // Đã đến ô cuối
    if (i == n - 1 && j == m - 1) { //dk dừng
        ans = max(ans, sum);
        return;
    }
    // Đi xuống
    if (i + 1 < n)
        Try(i + 1, j, sum + a[i + 1][j]); //gọi đệ quy với tham số sum mới cộng
    // Đi sang phải
    if (j + 1 < m)
        Try(i, j + 1, sum + a[i][j + 1]);
}

void main9() {
    cin >> n >> m;
    // Nhập ma trận
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }

    // Bắt đầu từ ô (0,0) và tổng từ ô đó
    Try(0, 0, a[0][0]);

    cout << "Tong lon nhat = " << ans << endl;
}

/* Cách hoạt động của đoạn code
    Try(0,0,1)
    │
    ├── IF1: xuống
    │   └── Try(1,0,4)
    │       └── IF2: phải
    │           └── Try(1,1,8)
    │               ans = 8
    └── IF2: phải
        └── Try(0,1,3)
            └── IF1: xuống
                └── Try(1,1,7)
                    ans = max(8,7)=8
*/

// ------------------------------------------------------------------------------------
//? Mảng đếm tần suất bằng map
/*
8
2 5 2 3 5 5 1 2
*/

void main10() {
    int n;
    cin >> n;
    map<int, int> cnt;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        cnt[x]++; //chỗ key x ++lên
    }

    for (auto x : cnt) {
        cout << x.first << ": " << x.second << endl;
    }
}


void main10_1() {
    //? đếm tần suất - giống mảng đếm nhưng bằng map
    map<long long, int> mp;

    int n; cin >> n; // số lượng phần tử
    long long a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        mp[a[i]]++;
    }

    for (auto it: mp) {
        // in ra từ bé đến lớn, do map tự sort key
        cout << it.first << ' ' << it.second << endl;
    }

    //cách in ra theo thứ tự nhập vào
    for (int i = 0; i < n; i++) {
        if (mp[a[i]] != 0) { 
            cout << a[i] << ' ' << mp[a[i]] << endl;
            mp[a[i]] = 0; // đặt = 0 để tránh in trùng lần sau
        }
    }
}


// ------------------------------------------------------------------------------------


void main11() {
    int t; cin >> t;
    cin.ignore();
    map<string,int> mp;

    while(t--) {
        string s;
        getline(cin, s);
        vector<string> res;

        for (char &x : s) {
            x = tolower(x);
        }

        stringstream ss(s);
        string tmp;
        while (ss >> tmp)
        {
            res.push_back(tmp);
        }
        
        //*mail
        string email= "";
        int n = res.size() - 1;

        email += res[n-1];

        for (int i = 0; i < n - 1; i++) {
            email += res[i][0];
        }

        mp[email]++;

        if (mp[email] == 1) {
            email += "@xyz.edu.vn";
        } else {
            email += to_string(mp[email]) + "@xyz.edu.vn";
        }

        cout << email << endl;

        //* ngay sinh
        string ns = res.back();
        stringstream ss2(ns);
        string num;

        while(getline(ss2, num, '/')) {
            int x = stoi(num);
            cout << x;
        }
        cout << endl;
    }
}

// ------------------------------------------------------------------------------------

// int main() {
//     cin >> n;

//     for (int i = 0; i < pow(2, n); i++) {
//         for (int j = 0; j < n; j++) {
//             if (i & (1 << j)) {
//                 cout << 1;
//             } else {
//                 cout << 0;
//             }
//         }
//         cout << endl;
//     }
// }



//* phân tích thừa số nguyên tố
// ko cần chạy hết n vì n=a*b 
//trong đó a hoặc b, ít nhất một số phải ≤ √n
// Ví dụ 60:
// 60 = 2 × 30
// 60 = 3 × 20
// 60 = 4 × 15
// 60 = 5 × 12
// 60 = 6 × 10

void phanTich(int n) {
    for (int i = 2; i * i <= n; i++) {
        while (n % i == 0) {
            cout << i << " ";
            n /= i;
        }
    }

    //xử lý thừa snt cuối cùng sót lại
    if (n > 1) cout << n;
}

//sửa format lại thành 75 = "3 x 5^2" thay vì "3 5 5 "
void phanTich2(int n) {
    cout << n << " = ";

    bool first = true; //*kiểm soát việt in dấu x

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            int dem = 0; //*đếm số lần một thừa số xuất hiện

            while (n % i == 0) {
                n /= i;
                dem++;
            }

            if (!first) cout << " x ";
            cout << i;

            if (dem > 1) cout << "^" << dem;
            first = false;
        }
    }
    if (n > 1) {
        if (!first) cout << " x ";
        cout << n;
    }
}


// ------------------------------------------------------------------------------------


// int n6, a6[100], ok6, dem6;

// void khoiTao6() {
//     dem6 = 1;
//     a6[1] = n6; //ban đầu lấy phân hoạch lớn nhất là n
// }

// void sinh6() {
//     //bắt đầu từ số hạng cuối cùng
//     int i = dem6;
//     while (i >= 1 && a6[i] == 1) {
//         --i; //tìm số khác 1 từ phải qua
//     }

//     if (i == 0) {
//         ok6 = 0; //nếu toàn 1, thì là cấu hình cuối cùng
//     } else {
//         a6[i]--;
        
//         int thieu = dem6 - i + 1; //tổng số thiếu, bằng cách tính số phần tử từ i đến dem6 (vì sau i là 1)
//         //là phần các số 1 sau i, +1 do a[i]-- vùa giảm 1 đơn vị
//         dem6 = i; //reset đếm

//         //tính có bao nhiêu số a[i]
//         int q = thieu / a6[i]; //Có thể lấy bao nhiêu số bằng a6[i] từ thieu.
//         //tính còn dư bao nhiêu
//         int r = thieu % a6[i]; //r là phần còn dư sau khi lấy q số a6[i].

//         //thêm kết quả vào mảng
//         if (q != 0) {
//             for (int j = 1; j <= q; j++) {
//                 a6[++dem6] = a6[i]; //vừa tăng dem6, vừa dùng giá trị mới của dem6 làm vị trí cho a6[]
//             }
//         }
//         if (r != 0) {
//             a6[++dem6] = r;
//         }
//     }
// }

// int main() {
//     cin >> n6;

//     khoiTao6();
//     ok6 = 1;
//     while (ok6) {
//         for (int i = 1; i <= dem6; i++) {
//             cout << a6[i] << ' ';
//         }
//         cout << endl;
//         sinh6();
//     }
// }


// ------------------------------------------------------------------------------------
//? tìm số ước của một số nguyên n

/* vd với n = 36 
có 2 + 2 + 2 + 2 + 1 = 9 ước

1 × 36 (1 cặp là 2 ước)
2 × 18
3 × 12
4 × 9
6 × 6 (cặp đặc biệt, số chính phương)
*/

int demUoc(int n) {
    int dem = 0;
    for (int i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            dem++;

            if (i != n / i) { //tránh số chính phương
                dem++;
            }
        }
    }
    return dem;
}


// ------------------------------------------------------------------------------------
//? xóa phần tử x trong mảng
//xóa kiểu dịch các phần tử sau x sang trái
// {1, 2, 3, 4, 5}
// 1  2  4  5  5 (ko duyệt cái cuối)

int main() {
    int a[] = {1, 2, 3, 4, 5};
    int n = 5;
    int x = 3;

    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            for (int j = i; j < n - 1; j++) {
                a[j] = a[j + 1];
            }
            n--;
            break; //xóa lần xuất hiện đầu tiên
        }
    } 
}

//với vector
// int main() {
//     vector<int> a = {1, 2, 3, 4, 5};
//     int x = 3;
    
//     for (int i = 0; i < a.size(); i++) {
//         if (a[i] == x) {
//             a.erase(a.begin() + i);
//             break;
//         }
//     }   
// }


// ------------------------------------------------------------------------------------

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return false;
    }    
    return true;
}

void chuanHoaNS(string &s) {
    if (s[1] == '/') s = "0" + s;
    if (s[4] == '/') s.insert(3, "0"); //thỏa đk trên rồi mới xuống đây
}


void chuanHoaNS2() {
        //*chuẩn hóa ngày sinh về dd/mm/yyyy
    string ns;
    getline(cin, ns);

    if (ns[2] != '/') {
        // vd "2" thành "02"
        ns.insert(0, "0"); 
    }
    if (ns[5] != '/') {
        // vd "02/5" thành "02/05"
        ns.insert(3, "0");
    }
    cout << ns << endl;
}


// ------------------------------------------------------------------------------------

//* tính tổng thứ n của +2... (kiểu 0 2 4 6 8... n)

// int main() {
//     int q;
//     cin >> q;

//     int dp[100001];

//     // Tính trước
//     dp[0] = 0;

//     for (int i = 1; i <= 100000; i++) {
//         dp[i] = dp[i - 1] + 2;
//     }

//     // Truy vấn
//     while (q--) {
//         int n;
//         cin >> n;

//         cout << dp[n] << '\n';
//     }

// }



