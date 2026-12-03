#include <bits/stdc++.h>
using namespace std;


//& Cho tổng số n ngày, đổi ra: số năm tháng tuần ngày
void main1() {
    int n;
    cin >> n;

    int nam = n / 365;
    int soDu = n % 365; //lưu số ngày còn lại

    int thang = soDu / 30;
    soDu = soDu % 30;

    int tuan = soDu / 7;
    int ngay = soDu % 7;

    cout << nam << " nam " << thang << " thang " << tuan << " tuan " << ngay << " ngay";
}


//& Đổi mệnh giá tiền
// int main() {
//     int n;
//     cin >> n;

//     int d500 = n / 500; n %= 500;
//     int d200 = n / 200; n %= 200;
//     int d100 = n / 100; n %= 100;
//     int d50  = n / 50;  n %= 50;
//     int d20  = n / 20;  n %= 20;
//     int d10  = n / 10;  n %= 10;
//     int d5   = n / 5;   n %= 5;
//     int d1   = n;

//     cout << "500k: " << d500 << endl;
//     cout << "200k: " << d200 << endl;
//     cout << "100k: " << d100 << endl;
//     cout << "50k: " << d50 << endl;
//     cout << "20k: " << d20 << endl;
//     cout << "10k: " << d10 << endl;
//     cout << "5k: " << d5 << endl;
//     cout << "1k: " << d1 << endl;

//     return 0;
// }


//& Tính tổng ước của n, độ phức tạp O(căn n)
void main2() {
    int n; cin >> n;
    long long tongUoc = 0;
    for (int i = 1; i <= sqrt(n); i++) {
        // i <= sqrt(n) -> vd: n = 60 sẽ là 7 vòng for
        // i và n/i
        // 1 x 60; 2x30; 3x20;...
        if (n % i == 0) {
            tongUoc += i;
            if (n / i != i) { //* do duyệt tới căn n và kèm một ước khác, nên phải thêm if này
                // cộng ước của bên còn lại (ước lớn hơn chỗ i <= sqrt(n))
                // và tránh trường hợp là số chính phương
                // vd 16=4x4 (là số chia cho một số nào đó bằng số đó)
                tongUoc += n/i;
            }
        }
    }
    cout << tongUoc << endl;
}


//& in ra số lượng ước của n
void main3() {
    int n; cin >> n;
    int demUoc = 0;

    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            demUoc++;
        }
    }

    cout << "So uoc: " << demUoc << endl;

    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            cout << i << " ";
        }
    }
}


//& liệt cá các số chính phương 1->n
//* là số căn ra sẽ là 1 số nguyên
void main4() {
    long long n; cin >> n;
    
    // số chính phương x = i^2 -> (1 <= i^2 <= n) 
    // -> (1 <= i <= sqrt(n)) -> in ra i^2
    for (int i = 1; i <= sqrt(n); i++) {
        cout << 1ll * i * i << " ";
    }
}


//& một dãy số nhập vào, gặp số 2022 thì in ra yes
void main5() {
    int n; cin >> n;

    bool check = false;
    for (int i = 0; i < n; i++) {
        int tmp;
        cin >> tmp;
        if (tmp == 2022) {
            check = true;
        }
    }
    if (check) cout << "Yes\n";
    else cout << "No\n";
}


//& S = −1 + 2 −3 + 4 −5 + ⋯ + (−1)^n*n
int main() {
    int n; cin >> n;

    long long s = 0;
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            s += i; // số chẵn: cộng
        } else {
            s -= i; // số lẻ: trừ
        }
    }
    cout << s;
}


//& đếm số lượng chữ số
int main() {
    long long n; cin >> n;

    if (n == 0) {
        cout << 1;
        return 0;
    }

    int dem = 0;
    while(n > 0) {
        dem++;
        n /= 10;
    }
    cout << dem;
}


//& Đếm số lượng các chữ số n là số nguyên tố
int main() {
    long long n; cin >> n;

    int dem = 0;
    while (n != 0) {
        int r = n % 10;
        if (r == 2 || r == 3 || r == 5 || r == 7) {
            dem++;
        }
        n /= 10;
    }
    cout << dem;
}


// ----------------------------------------------------------------------------------------------

//& in ra cac hinh vuong
int main() {
    int n; cin >> n;
    
    //* hinh vuong
    for(int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cout << "*";
        }
        cout << endl;
    }

    cout << endl;

    //* hình vuông rỗng
    for(int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if(i == 1 || i == n || j == 1 || j == n) {
                //? Trường hợp "cột và dòng" đầu tiên hoặc cuối cùng
                cout << "*";
            } else {
                cout << " ";
            }
        }
        cout << endl;
    }

}


//& in ra cac hinh tam giac
int main() {
    int n; cin >> n;

    //* tam giac vuong ben trai
    for (int i = 1; i <= n; i++) {
        for(int j = 1; j <= i; j++) {
            //? mỗi dòng i thì in ra i kí tự
            cout << "*";
        }
        cout << endl;
    }
    
    cout << endl;

    //* tam giac vuong ben trai (nguoc xuong)
    for (int i = 1; i <= n; i++) {
        for(int j = 1; j <= n - i + 1; j++) {
            //? số sao = n−(i−1) -> n−i+1
            cout << "*";
        }
        cout << endl;
    }
    // ? Cách 2 - duyệt ngược lại
    // for (int i = n; i >= 1; i--) {
    //     for(int j = 1; j <= i; j++) {
    //         cout << "*";
    //     }
    //     cout << endl;
    // }

    cout << endl;

    //* tam giac vuong ben phai
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (j <= n - i) {
                cout << " ";
            } else {
                cout << "*";
            }
        }
        cout << endl;
    }
    
    cout << endl;

    //* tam giac vuong ben phai (nguoc xuong)
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (j < i) {
                cout << " ";
            } else {
                cout << "*";
            }
        }
        cout << endl;
    }

    cout << endl;

    //* tam giác vuông bên trái (rỗng)
    for (int i = 1; i <= n; i++) {
        for(int j = 1; j <= i; j++) {
            if (i == 1 || i == n || j == 1 || i == j) {
                cout << "*";
            } else {
                cout << " ";
            }
        }
        cout << endl;
    }
}


//& in ra hinh dang voi so
int main() {
    int n; cin >> n;
    
    //* hinh vuong voi số tăng dần
    int dem = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cout << dem << " ";
            dem++;
        }
        cout << endl;
    }

    cout << endl;

    //* hình vuông với số tăng dần mỗi dòng, và tăng dần giá trị mỗi hàng
    for (int i = 1; i <= n; i++) {
        int startValue = i;
        for(int j = 1; j <= n; j++) {
            cout << startValue << " ";
            startValue++; //tăng dần của hàng đó
        }
        cout << endl;
    }

    cout << endl;

    //* tam giac vuong ben phai voi so
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (j <= n - i) {
                cout << "~";
            } else {
                cout << i;
            }
        }
        cout << endl;
    }
    
    cout << endl;

    //* tam giac so
    for (int i = 1; i <= n; i++) {
        int startValue = i;
        int dem = n - 1;
        for (int j = 1; j <= i; j++) {
            cout << startValue << " ";
            startValue += dem;
            dem--;
        }
        cout << endl;
    }
}


//& hình vuông với chữ cái tăng dần mỗi dòng, và tăng dần giá trị mỗi hàng
int main() {
    int n; cin >> n;

    for (int i = 1; i <= n; i++) {
        int startValue = 96 + i;// bat dau chu "a"
        for (int j = 1; j <= n; j++) {
            cout << (char)startValue << " ";
            startValue++;
        }
        cout << endl;
    }
}


//& do while kiểm tra đk nhập vào
int main() {
    int x;

    do {
        cout << "Nhap so (0 <= x <= 10): ";
        cin >> x;
    } while (x < 0 || x > 10); // nếu nằm ở khoảng trong đk thì phải nhập lại

    cout << "Gia tri hop le: " << x << endl;
}


