#include <bits/stdc++.h>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    //* Nếu một số n không có ước nào trong (khoảng từ 2 -> √n) thì n chắc chắn là số nguyên tố.
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return false;
    }    
    return true;
}

bool isNguyenTo(int n) {
    //* so nguyen to > 1, chi co 2 uoc la 1 va chinh no
    int uoc = 0;
    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            uoc++;
        }
    }
    if (uoc == 2) {
        return true;
    } else {
        return false;
    }
}

bool ngto2(int n) {
    for (int i = 2; i < n; i++) {
        //* duyệt từ 2 -> n-1, 
        //* nếu có ước nào trong khoảng đó thì suy ra sẽ có ước thứ 3
        if (n % i == 0) return false;
    }
    return true;
}

//& so chinh phuong
bool checkChinhPhuong(int n) {
    int can = sqrt(n);//theo kiểu int bỏ phần thập phân
    if (can * can == n) {
        return true;
    } else {
        return false;
    }
}

bool soHoanHao(long long n) { //độ phức tạp o(n)
    //* là số có tổng ước bằng chính nó, vd 1 + 2 + 3 = 6
    long long tongUoc = 0;
    for (int i = 1; i < n; i++) {
        if (n % i == 0) {
            tongUoc += i;
        }
    }
    if (tongUoc == n) {
        return true;
    } else {
        return false;
    }
}

bool isPerfect(long long n) {
    if (n <= 1) return false;   // 1 không phải số hoàn hảo
    long long sum = 1;         // 1 luôn là ước của n (với n > 1)

    for (long long i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            sum += i;          // cộng ước nhỏ
            if (i != n / i)    // nếu không phải số chính phương, Ko có số hoàn hảo nào là số chính phương
                sum += n / i;  // cộng ước lớn
                //* vd 36 = 6x6 (2 lan 6)
        }
    }

    return sum == n; //trả kết quả t/f
}

void main1() {
    int n; cin >> n;
    if (isPrime(n)) {
        cout << 1;
    } else {
        cout << 0;
    }

}


//? bài toán lót đá quảng trường
// int main() {
//     long long n, m, a;
    
//     // Nhập dữ liệu đầu vào
//     if (!(cin >> n >> m >> a)) return 0;

//     long long x, y;

//     // Tính số lượng viên đá cần thiết cho chiều n
//     if (n % a == 0) {
//         x = n / a;
//     } else {
//         x = n / a + 1;
//     }

//     // Tính số lượng viên đá cần thiết cho chiều m
//     if (m % a == 0) {
//         y = m / a;
//     } else {
//         y = m / a + 1;
//     }

//     // Sử dụng 1ll (1 long long) để đảm bảo kết quả phép nhân 
//     // không bị tràn bộ nhớ trước khi in ra màn hình
//     cout << 1ll * x * y << endl;

//     return 0;
// }



// -------------------------------------------------------------------------------------------------------------
//? Kiểm tra xem n có phải là snt ko
//? nếu là snt thì tìm 2 số chính phương a và b sao cho a^2 + b^2 = n
//? nếu ko tìm đc thì in ra -1
//vd 29 = 2^2 + 5^2, 5 = 1^2 + 2^2


/* vòng for duyệt 1 -> n vì
* a^2 + b^2 = n 
* => b^2 = n - a^2
để tìm đc một số nguyên dương b, thì b^2 phải > 0
* => n - a^2 > 0 <=> a^2 < n
*/

int main() {
    int n;
    cin >> n;

    // Check snt trước, sau đó check dk tổng 2 số chính phương
    if (isPrime(n)) {
        bool found = false;
        // tìm 2 số chính phương a^2 + b^2 = n
        for (int a = 1; a * a < n; a++) {
            // lấy n trừ đi a^2, ta được phần còn lại là b2
            int b2 = n - a * a; 
            if (checkChinhPhuong(b2)) { // check b2 có phải là số chính phương ko
                // nếu đúng thì b chính là căn bậc 2 của b2
                int b = sqrt(b2); 
                cout << a << " " << b << endl;
                //* đánh dấu tìm đc và thoát ra
                found = true;
                break;
            }
        }
        if (!found) cout << -1 << endl;
    } else {
        cout << -1 << endl;
    }
}