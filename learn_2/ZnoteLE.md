# Buoi 1

**so nguyen**
- int: 4 byte -> 10^9
- long long: 8 byte -> 10^18

**so thuc**
-float: 4 (6 so thap phan)
-double: 8 (luu do chinh xac cao hon, 15 so thap phan)

**ki tu**
- char: 1 byte

' ' -> ki tu
" " -> chuoi

*in ra so dang sau dau phay*
float x = 3.14000000;

cout << fixed << setprecision(5) << x;

*phep chia nguyen*
python:
- 7 // 2 = 3
- 7 / 2 = 3.5

c++:
- 7 / 2 = 3
- 7 / 2.0 = 3.5 (double)


*pow va sqrt deu tra ve double*

# Buoi 2

```js
int main() {
    int a, b;
    cin >> a >> b;
    
    YC1//? Tìm số lớn nhất ≤ a mà chia hết cho b
    //tìm bội của b gần a nhất ở phía dưới hoặc bằng a
    cout << a / b * b << " ";
    // (a/b) tìm xem có bao nhiêu bội, (*b) biến nó thành chính bội số đó
    
    
    YC2//? Tìm số nhỏ nhất ≥ a mà chia hết cho b
    //tìm bội của b gần a nhất ở phía trên hoặc bằng a

    //* Cách 1:
    // if (a % b == 0) {
    //     cout << a;
    // } else {
    //     // +1 để nhảy sang bội tiếp theo
    //     cout << (a / b + 1) * b;
    // }

    //* Cách 2:
    cout << (a + b - 1) / b * b << endl;
        
    return 0;
}
```


*toan tu 3 ngoi*
- (điều_kiện) ? value_nếu_đúng : value_nếu_sai;


*Toan tu ++*
int a = 1;
cout << a << ++a << a++;
//122 - a++ vẫn là 2 vì là cộng sau, gán trước rồi mới thực hiện cộng


*Sai thứ tự ưu tiên*
vd: x = x * 10 + 36;

x *= 10 + 36 -> x = x * (10 + 36);
- Vì phép cộng (+) ưu tiên cao hơn phép gán (*=)


*using, define, typedef*
- thay chữ -> #define ll long long
- đặt tên kiểu mới -> typedef vector<int> vi;
- tốt hơn typedef -> using ll = long long;


# Buoi 5

- tham số (parameter) 
    def tong(a, b): // a b là tham số
        return a + b 

- tham trị (argument)
    tong(3, 5) // 3 5 là tham trị

*Pass by reference*
int a = 5;
int& r = a; // r là tham chiếu của a

r và a là cùng một biến
Sửa r → a cũng đổi

r = 10;
cout << a; // 10


# lũy thừa nhị phân

```js
long long pow2(long long a, long long b) {
    long long res = 1; //giá trị lưu
    while (b != 0) {
        if (b % 2 == 1) {//kiểm tra có phải bit cuối là 1 ko
            res *= a;//nếu true thì nhân vào res
        }
        a *= a; //cứ tăng dần mỗi vòng, nào gặp bit 1 thì dùng
        b /= 2; //nhảy sang bit tiếp theo, vd: 23 là 10111 thì 23/2=11 là 1011
    }
    return res;
}
```

| bit | lũy thừa a hiện tại | dùng? |
| --- | ------------------- | ----- |
| 0   | a¹                  | bỏ    |
| 1   | a²                  | ✔     |
| 1   | a⁴                  | ✔     |
| 1   | a⁸                  | ✔     |
| 0   | a¹⁶                 | bỏ    |
| 1   | a³²                 | ✔     |


# loop
*(i < k - 1) giúp tối ưu, ko cần cho vòng con chạy ở lần i cuối*
for (int i = 0; i < k - 1; i++)
    for (int j = i + 1; j < k; j++)

*-> thay vì (i <= b)*
for (int i = a; i <= b; i++)
    for (int j = i + 1; j <= b; j++)


*Tính ước*
số 60 có 12 ước
- Các ước: 1, 2, 3, 4, 5, 6, 10, 12, 15, 20, 30, 60.
- Phân tích thừa số 60 = 2^2 * 3^1 * 5^1 (2,3,5 là ước nguyên tố)
- (2+1) * (1+1) * (1+1) = 12 ước (là lấy số mũ +1 rồi nhân nhau)


# Mảng


*Nhập xuất*
```js
    int n; cin >> n;
    int a[n];

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        cout << a[i];
    }
    //& For each
    for (int tmp : a) {
        //chỉ dùng duyệt kiểu này khi a[n], còn a[100] thì sẽ bị ra hết mấy cái còn lại
        cout << tmp << " ";
    }
```    


*sắp xếp*
- sort(a, a+n);
- sort(a.begin(), a.end()); //vector
- sort(a, a+n, greater<int>()); //giảm dần

 less     → tăng dần  ↑
 greater  → giảm dần  ↓  "Hãy đặt phần tử nhỏ hơn lên trước"


*Đọc số từ input liên tục*
//dừng khi "Ctrl + Z" -> enter

int tmp;
while (cin >> tmp) {
    cout << tmp << endl;
}



# string
*Nhập chuỗi*
string s;
getline(cin, s);


getline(nguồn_đọc, biến_lưu) —> 2 tham số

getline(nguồn_nhập, biến_lưu, ký_tự_kết_thúc) —> 3 tham số


*Lưu ý: nếu có cin ở trước thì*
int n;
cin >> n;

cin.ignore(); // (bỏ '\n' để tránh trôi getline)

string s;
getline(cin, s);


*so sánh 2 chuỗi*
str1.compare(str2);
str1.compare(index1, length1, str2);
str1.compare(index1, length1, str2, index2, length2);


*Tách từng từ ra khỏi chuỗi str*
int main() {
    string s = "Hello World ChatGPT";
    stringstream ss(s);

    int x;
    while (ss >> x) { //giống như cin >> x
        cout << x << endl;
    }
}



# Cấp phát động
kiểu_dữ_liệu* tên_con_trỏ = new kiểu_dữ_liệu;
 vd: int* p = new int;


int *a2 = new int[1000000]; 
delete []a2 //de giai phong



# fstream

```cpp
int main() {
    fstream fs;
    fs.open("data1.txt");

    if (fs.is_open()) {
        cout << "1";
    } else {
        cout << "0";
    }

    //ghi file
    // fs << "Hello world" << endl;
    // fs << 36;

    //doc file
    string str;
    getline(fs, str);

    int a;
    fs >> a; //giong cin

    cout << str << endl;
    cout << a;

    fs.close();
}
```

# Structe và Constructor

```cpp
    struct ToaDo {
        int x, y;
        // Constructor: Tự động gán x và y khi tạo biến
        ToaDo(int hoanh, int tung) {
            x = hoanh;
            y = tung;
        }
    };
    int main() {
        // Tạo biến và truyền giá trị thẳng vào trong 1 dòng
        ToaDo p(5, 10); 
        cout << "Toa do: " << p.x << ", " << p.y; // Kết quả: 5, 10
        return 0;
    }
```


*comparator dùng để sắp xếp giảm dần*
greater<int> là..

bool greater(int a, int b) {
    return a > b;
}

vd sort(a, a+n, greater<int>())


hàm sort thực chất là intro sort: quick sort + heap sort và (non-stable)

    và non-stable là nếu các phần tử có giá trị bằng nhau
    thì sẽ KO giữ đc cái thứ tự ban đầu của các phần từ đấy

-> cách giải quyết là dùng stable_sort: merge sort (stable)


*duyệt mảng bằng con trỏ it*
for (auto it = v.begin(); it != v.end(); it++) {
    cout << *it << " ";
}

*duyệt vector kiểu truyền thống*
for (int i = 0; i < v.size(); i++) {
    cout << v[i] << " ";
}

*duyệt kiểu for each*
for (auto x : v) {
    cout << x << " ";
}


# Thuộc tính truy cập và kiểu kế thừa

Kiểu kế thừa public:
- Các thành viên *public* của lớp cha trở thành các thành viên *public* của lớp con.
- Các thành viên *protected* của lớp cha trở thành các thành viên *protected* của lớp con.

Kiểu kế thừa protected:
- Các thành viên *public* và *protected* của lớp cha trở thành các thành viên *protected* của lớp con.

Kiểu kế thừa private:
- Các thành viên *public* và *protected* của lớp cha trở thành các thành viên private của lớp con.



*Dấu : trong class*
```js
    class Student {
    private:
        string name;
    public:
        Student(string s) : name(s) {}
}; 
```
name(s) không phải gọi hàm name().
member name được khởi tạo bằng s

Sau dấu : nếu là tên member → khởi tạo member
Sau dấu : nếu là tên class → gọi constructor khác


*Hàm friend*
- Là hàm không thuộc class, nhưng có quyền truy cập private


*Hàm static và non-static*
non-static là hàm hoạt động trên một đối tượng cụ thể
    vd: void display();
hàm thường sẽ gọi qua object 
    Student s;
    s.hello(); 

`Hàm static`
Hàm static là hàm không gắn với một đối tượng cụ thể mà gắn với class
và có thể được gọi mà không cần tạo object.

hàm static sẽ gọi trực tiếp bằng tên class
    Student::hello(); 

`Hàm global static`

    // a.cpp
    static void hello() {
        cout << "Hello";
    }

Hàm này chỉ tồn tại trong file a.cpp
sang file khác như b.cpp thì ko gọi đc
vì ảnh hưởng phạm vi file (internal linkage).

`Hàm static trong class`

    class Student {
    public:
        static void hello();
    };
    // file khác
    void Student::hello() {
        cout << "Hello";
    }

Còn trong class thì có thể chạy bình thường
vì ảnh hưởng cách hàm static thuộc class.

`Static Object`
    class Fraction {...};
    int main() {
        static Fraction f;
    }

Được tạo một lần duy nhất.
Tồn tại cho đến khi chương trình kết thúc.


*Initialization List*

Initialization List (danh sách khởi tạo) là cú pháp trong constructor 
dùng để khởi tạo các biến thành viên trước khi thân constructor được thực thi.
```js
    ClassName::ClassName(...) : member1(value1), member2(value2), ... {
        // Thân constructor
    }
```


*Biên dịch với g++*

`trường hợp 2 file cùng lúc và tạo ra exam.exe`
-> g++ main.cpp Question.cpp -o exam

để chạy thì .\exam.exe


*ifstream và ofstream*
và nó là kiểu dữ liệu

- ifstream -> Đọc file (Đưa dữ liệu vào chương trình) kiểu giống cin
- ofstream -> Ghi file (Xuất dữ liệu từ chương trình ra) kiểu giống cout

chúng đc kế thừa từ istream



*Random số*
rand() trả về 0 ... RAND_MAX

- cách random 0-9 (vì chia dư cho 10 chỉ có thể là các số đó)
rand() % 10

```js
    int main() {
        srand(time(0));   // Khởi tạo seed
        int x = rand();   // Random bất kỳ
        cout << x;
    }
```

*Include file*
- Nếu file này đã được include một lần rồi thì bỏ qua những lần include tiếp theo.

    #pragma once

hoặc cấu trúc 

    #ifndef abcFile_h //nếu chưa đc định nghĩa đc thì chạy phần bên dưới
    #define abcFile_h
        // nội dung
    #endif



*Khai báo lại Trình biên dịch*
Ctrl + Shift + P -> C/C++: Edit Configurations (UI)
chọn g++ để dùng đc #include <bits/stdc++.h>



*Random [L,R] với <cstdlib>*
rand() % (R - L + 1) + L
-> R - L + 1 = số lượng giá trị có thể sinh ra
-> % đưa kết quả về khoảng 0 → (R-L)
-> + L dịch khoảng đó thành L → R


*Vùng nhớ Stack và Heap*
- Stack hoạt động theo cơ chế LIFO (Last In, First Out)
- Heap là một vùng nhớ lớn, không có cấu trúc xếp chồng như Stack. 
  Nó là một vùng RAM tự do và "hỗn độn" hơn.
  và dùng "new" để xin cấp phát một mảnh bộ nhớ trên Heap
  còn phải delete khi ko dùng



*Các tính chất chính OOP*
- Đóng gói (Encapsulation)
    Ẩn dữ liệu bên trong đối tượng, chỉ cho phép truy cập thông qua các hàm được cung cấp

- Kế thừa (Inheritance)
    Lớp con kế thừa thuộc tính và phương thức của lớp cha

- Đa hình (Polymorphism) 
    Cùng một lời gọi hàm nhưng có thể thực hiện khác nhau tùy đối tượng
    + virtual, override...

- Trừu tượng (Abstraction)
    Chỉ thể hiện những gì cần thiết, ẩn chi tiết cài đặt

có các quan hệ là: 
- quan hệ kế thừa is-a: class con kế thừa toàn bộ thuộc tính của class cha
- quan hệ chứa has-a: class này chứa một đối tượng của class khác làm biến thành viên


*Overloading và Overriding*
- Overloading (nạp chồng) = Một class có nhiều hàm cùng tên nhưng khác tham số

- Overriding (ghi đè) = lớp con thay thế hành vi của hàm lớp cha (cần virtual)

- Operator Overloading (Nạp chồng toán tử) 
    Cho phép định nghĩa cách hoạt động của toán tử đối với class của bạn.


*lower_bound() & upper_bound()*
 tìm vị trị đầu tiên lớn hơn giá trị x trong mảng
 có thể dùng hàm có sẵn này: "lower_bound() là >=" và "upper_bound() >" (đk mảng tăng dần) 
 và nó sẽ return về con trỏ, nếu ko tìm thấy sẽ return a.end()



*template*
 giúp viết một đoạn code duy nhất có thể sử dụng cho nhiều kiểu dữ liệu khác nhau
 thay vì phải ghi nhiều class cho int, double, float riêng biệt

ví dụ:
```js
    template <typename T>
    T Max(T a, T b) {
        return (a > b) ? a : b;
    }
    // 1 hàm có thể dùng cho nhiều datatype
    Max(3, 5);          // int
    Max(3.5, 5.8);      // double
    Max('A', 'Z');      // char
```


ví dụ có nhiều tham số:
```js
    template <typename T1, typename T2>
    void Print(T1 a, T2 b) {
        cout << a << " " << b;
    }
    Print(10, 3.14);
    // T1 = int
    // T2 = double
```


*lưu ý: với class template phải khai báo kiểu Tên_Class<Data_Type>
```js
    template <typename T>
    class Box {
    public:
        T value;
    };
    Box<int> a;
```


*Lưu ý khai báo mảng*
    int n = 5; int a[n]; //truyền n ngoài vào

Kiểu này ko thể dùng với class vì Nếu nói riêng về class:
Vì mảng là một phần của đối tượng
nên kích thước của nó phải được biết khi biên dịch để xác định sizeof(class).


*hàm virtual và pure virtual*

- cú pháp `virtual void f();` và `virtual void f() = 0;`

virtual thì lớp con ko bắt buộc phải ghi đè override
còn pure virtual do lớp cha ko cung cấp cách cài đặt, lớp con phải tự định nghĩa.



*Trên một cây kế thừa nhiều mức, C++ tuân theo quy tắc rất rõ ràng*
    Constructor: gọi từ lớp cha cao nhất → lớp con thấp nhất.
    Destructor: gọi theo thứ tự ngược lại, từ lớp con thấp nhất → lớp cha cao nhất.

vd:
    Class A:
        A()
        ~A()
    class B : public A
        B()
        ~B()
    class C : public B
        C()
        ~C()
    Khi chạy:
    Constructor: A → B → C
    Destructor: C → B → A

Lý do là phần của lớp con có thể đang sử dụng tài nguyên từ lớp cha,
nên phải hủy phần con trước, sau đó mới hủy phần cha.



*Hằng số - const*
dùng để khai báo hằng số, tức là giá trị ko đc phép thay đổi sau khi khởi tạo

TH1: `Khai báo hằng`
    const int x = 10;
    x = 20;   // Lỗi

TH2: `Tham số hàm (const parameter)`
    void print(const string& s) {
        cout << s;
        s = "Hello";   // Lỗi, ko đc sửa số tham số truyền vào
    }

TH3: `Hàm thành viên const`
    class Fraction {
    public:
        void display() const;
    };
    void Fraction::display() const {
        cout << numerator << "/" << denominator;
    }

    void Fraction::display() const {
        numerator++;    // Lỗi, ko đc thay đổi dữ liệu của đối tượng
    }



*Khai báo đối tượng object*
void func() {
    Fraction f;
}

`ko dùng new (đối tượng cục bộ - stack)`
    Fraction f(1, 2);

Tự động tạo khi đến dòng khai báo.
Tự động hủy khi ra khỏi phạm vi (scope).
Không cần delete.

`Dùng new (đối tượng động - heap)`
    Fraction* p = new Fraction(1, 2);

Đặc điểm trả về con trỏ đến đối tượng.
Đối tượng tồn tại cho đến khi gọi delete.
delete p; Nếu không delete sẽ gây memory leak.



*Ma trận vuông*

- Có chỉ số hàng = cột (n = m)
- Đường chéo chính i=j (a[i][i])
- Đường chéo phụ i = n-1-j (a[i][n-i-1])
- Tam giác dưới là vùng có chỉ số j <= i, ngược lại là tam giác trên

- Ma trận chuyển vị Transpose Matrix là ma trận thu được 
    khi chuyển đổi hàng thành cột và cột thành hàng.


*Đệ quy quay lui*

```js
void f(int x){
    cout << x << endl;

    if(x < 3)
        f(x+1);

    cout << "Quay ve " << x << endl;
}
```
Sơ đồ hoạt động:
    Gọi f(1)
    │
    ├── in 1
    ├── gọi f(2)
    │   │
    │   ├── in 2
    │   ├── gọi f(3)
    │   │   │
    │   │   ├── in 3
    │   │   ├── Quay ve 3
    │   │   └── kết thúc f(3)
    │   │
    │   ├── Quay ve 2
    │   └── kết thúc f(2)
    │
    ├── Quay ve 1
    └── kết thúc f(1)



*So sánh giữa 2 chuỗi*
 "abc" < "abd"

So sánh: theo thứ tự từ điển
a = a
b = b
c < d
⇒ Kết quả: true

*chuỗi rỗng*
vd: "" có kiểu là const char[1] sẽ chứa '\0'


*thứ tự đk*
- nó được check từ trái sang phải
- truờng hợp này để .size() trước để tránh chuỗi rỗng
while(tmp.size() > 1 && tmp[0] == '0')


*Con trỏ*

int a = 10;
int* b = &a;

cout << a << endl; //10
(*b) += 10; //con trỏ vị trí a
cout << a << endl; //20


*Hàm swap*

int temp = a;
a = b;
b = temp;

bằng swap(a, b)


*Chuyển char số thành int*
char c = '7';
int x = c - '0';

có thể hiểu là
'7' → 55
'0' → 48
55 - 48 = 7


*Làm tròn số*
float x = 3.6;

cout << round(x);  // 4 Làm tròn gần nhất
cout << floor(x);  // 3 Làm tròn xuống
cout << ceil(x);   // 4 Làm tròn lên


*Mode trong fstream*
ios::in     : Đọc file                    
ios::out    : Ghi file                    
ios::binary : Chế độ nhị phân            
ios::app    : Luôn ghi cuối file    
ios::ate    : Mở file, con trỏ ở cuối
ios::trunc  : Xóa nội dung cũ khi mở


