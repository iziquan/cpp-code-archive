#include <bits/stdc++.h>
using namespace std;

//? Đếm số lần xuất hiện của một phần tử
// int main() {
//     int a[] = {1, 2, 2, 2, 4, 5, 7};
//     int n = 7;
//     int x = 2;

//     int *l = lower_bound(a, a + n, x); // vị trí đầu tiên >= x
//     int *r = upper_bound(a, a + n, x); // ............... > x

//     cout << r - l; // ra được số lần xuất hiện của x
// }



// int main() {
//     set<int> se;
//     for (int i = 0; i <= 10; i += 2) {
//         se.insert(i); //0 2 4 6 8 10
//     }
    
//     //tìm đc giá trị của phần tử >= 3
//     auto it = se.lower_bound(3);
//     cout << *it << endl; //in ra phần tử

//     int dis = distance(se.begin(), it); //* tính khoảng cách giữa 2 iterator
//     cout << dis << endl; // từ đó ra được vị trí
// }


// int main() {
//     int a[] = {1, 2, 2, 2, 4, 5, 7};
//     int n = 7;
//     int x = 2;

//     // trả về con trỏ
//     auto l = lower_bound(a, a + n, x); // vị trí đầu tiên >= x
//     auto r = upper_bound(a, a + n, x); // ............... > x

//     cout << r - l; // ra được số lần xuất hiện của x
// }



// int main() {
//     int n = 5, k = 7;

//     int a[] = {1, 2, 3, 4, 5};

//     sort(a, a + n);

//     int l = 0, r = n - 1;
//     long long cnt = 0;

//     while (l < r) {
//         if (a[l] + a[r] < k) {
//             cnt += r - l;
//             l++;
//         } else {
//             r--;
//         }
//     }

//     cout << cnt;
// }




void main1() {
    string s = "hello";

    for (int i = 0; i < s.length(); i++) {
        for (char c = 'a'; c <= s[i]; c++) {
            cout << "\r";
            // cout << endl;

            for (int j = 0; j < i; j++) { // in ra các kí tự đã chạy xong trước đó
                cout << s[j];
            }

            cout << c << flush; //kí tự đang chạy hiện tại

            this_thread::sleep_for(chrono::milliseconds(100));
        }
    }

    cout << endl;
}


// binary search để tìm giá trị lớn nhất nhỏ hơn x = 5.5 trong đoạn [1, 10]
// do nó liên tục chia đôi nên chỉ có tìm đc số thực tiệm cận nhất,
// đây là cách tìm kiếm dựa trên thu hẹp khoảng chứa giá trị cần tìm, 
// chứ ko kiểm tra bằng tuyệt đối
int main() {
    double left = 1, right = 10;
    double x = 5.5;
    double res = -1;
    
    for (int i = 0; i < 100; i++) {
        double mid = (left + right) / 2;
    
        if (mid < x) {
            res = mid;
            left = mid; //tìm bên phải
        }
        else {
            right = mid;
        }
    }
    cout << setprecision(17) << res << endl;
}


// int main() {
//     int n = 5;
//     int a[6] = {0, 1, 2, 3, 4, 5};
//     reverse(a, a+n+1); //[begin, end)

//     for (int x : a) {
//         cout << x << " ";
//     }
// }



int n4, a4[100][100], res4 = 0;

string s = ""; //lưu đường đi 

void try4(int i, int j) {
    if (i == n4 && j == n4) { //in ra đường đi khi đã tới đích
        res4 = 1; //đánh dấu đã tới đc đích
        cout << s << endl;
        return; //& quay lui về
    }

    //* check xem có đi hướng xuống đc ko
    if (i + 1 <= n4 && a4[i+1][j] == 1) { 
        s += "D";

        a4[i+1][j] = 0; //đánh dấu nhánh đã đi qua
        try4(i+1, j); //*gọi đệ quy

        //backtrack lại đường đi sau khi chạy qua (quay lui khi cái trên đã chạy xong)
        a4[i+1][j] = 1; //đánh dấu lại ô về trạng thái lúc đầu
        s.pop_back(); //xóa đường đi vừa thêm vào
    }

    //* check đi sang phải
    if (j + 1 <= n4 && a4[i][j+1] == 1) { 
        s += 'R';

        a4[i][j+1] = 0;
        try4(i, j+1);

        a4[i][j+1] = 1; //backtrack
        s.pop_back();
    } 
}

// int main() {
//     cin >> n4;
//     for (int i = 1; i <= n4; i++) {
//         for (int j = 1; j <= n4; j++) {
//             cin >> a4[i][j];
//         }
//     }

//     try4(1,1); //bắt đầu

//     if (res4 == 0) { //khi ko có đường đi tới đích
//         cout << "-1" << endl;
//     }
// }



// int main() {
//     int n = 6;
//     int a[6] = {99, 1, 2, 3, 4, 5};
//     reverse(a+1, a+5+1); //[begin, end)

//     // cout << *(a+4) << endl;

//     for (int x : a) {
//         cout << x << " ";
//     }
// }


// int main() {
//     int a[] = {10, 20, 30, 40, 50};

//     vector<int> v(a + 1, a + 4); // 20, 30 ,40
// }