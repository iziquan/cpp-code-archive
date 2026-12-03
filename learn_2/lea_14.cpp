#include <bits/stdc++.h>
using namespace std;

//! b18 - các thuật toán sắp xếp


//& Selection sort: sắp xếp chọn O(n*n)
// cứ 1 một vòng lặp sẽ chọn ra phần tử nhỏ nhất
// để đem lên đầu mảng bằng cách swap(a[i], a[min])

void selectionSort(int a[], int n) {
    // dk là < n-1 vì j đã duyệt tới < n
    for (int i = 0; i < n-1; i++) { 
        int min = i; //tạm thời coi hiện tại là min 

        for (int j = i + 1; j < n; j++) {
            if(a[j] < a[min]) { //& nếu muốn sort giảm dần chỉ cần đổi dấu
                min = j;
            }
        }
        swap(a[i], a[min]); //đem nhỏ nhất lên đầu mảng
    }
}

/*
5
64 25 12 22 11
*/

void main1() {
    int n; cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    selectionSort(a, n);

    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
}



// ----------------------------------------------------------------------------------------------
//& interchange sort: sắp xếp đổi chỗ trực tiếp
// Với mỗi phần tử a[i], đem so sánh với tất cả các phần tử phía sau.
// nếu lúc duyệt một vòng mà thấy phần tử nhỏ hơn thì đổi ngay
// nghĩa là a[i] > a[j] thì swap trực tiếp với nhau


void InterchangeSort(int a[], int n) {
    for (int i = 0; i < n-1; i++) {
        for (int j = i+1; j < n; j++) {
            if (a[i] > a[j]) {
                // nghĩa là có phần tử sau nhỏ hơn a[i] hiện tại thì swap ngay
                swap(a[i], a[j]);
            }
        }
    }
}

void main2() {
    int n = 5;
    int a[]= {64, 25, 12, 22, 11};

    InterchangeSort(a, n);

    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
}


// ----------------------------------------------------------------------------------------------
//& Bubble Sort: sắp xếp nổi bọt
// Chỉ so sánh hai phần tử kề nhau, Nếu sai thứ tự thì đổi chỗ
// Sau mỗi lượt thì phần tử lớn nhất sẽ được đẩy về cuối mảng


void BubbleSort(int a[], int n) {
    //for i có công dụng là số lượt thực hiện
    for (int i = 0; i < n-1; i++) {
        /*
            vì phần tử cuối sau mỗi lượt là lớn nhất 
            (-i): bỏ qua i phần tử cuối vì chúng đã được sắp xếp
            (-1): để còn truy cập được a[j+1] mà không vượt ra ngoài mảng
        */
        for (int j = 0; j < n-i-1; j++) { 
        //for j có công dụng là đang xét cặp phần tử nào đó trong lượt
            if (a[j] > a[j+1]) {
                //đem phần tử nhỏ hơn về đầu mảng
                swap(a[j], a[j+1]);
            }
        }
    }
}

void main3() {
    int n = 5;
    int a[]= {64, 25, 12, 22, 11};

    BubbleSort(a, n);

    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
}


// ----------------------------------------------------------------------------------------------
//! 36

//& insertion Sort: sắp xếp chèn
//Chia mảng thành 2 phần: phần bên trái đã được sắp xếp, phần bên phải chưa sắp xếp
//Mỗi lần lấy một phần tử bên phải và chèn nó vào đúng vị trí bên trái


void insertionSort(int a[], int n) {
    for (int i = 1; i < n; i++) {
        int x = a[i], pos = i-1; //x là vị trí hiện tại và pos là trước

        //đẩy các phần tử lớn hơn x về sau
        while (pos >= 0 && a[pos] > x) {//* muốn giảm dần thì đổi dấu x
            a[pos + 1] = a[pos]; //lùi index về phải
            pos--;
        }
        a[pos + 1] = x; //chèn x vào vị trí hợp lí
    }
}
void main4() {
    int n = 5;
    int a[]= {64, 25, 12, 22, 11};

    BubbleSort(a, n);

    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
}


// ----------------------------------------------------------------------------------------------

//& counting sort: sắp xếp đếm phân phối, độ phức tạp O(n+k)
//đếm xem mỗi số xuất hiện bao nhiêu lần, rồi viết các số lại theo thứ tự nhỏ -> lớn

//! Cách này có hạn chế là ko thể dùng với mảng có số âm, hay số quá lớn

/*
5
64 22 12 22 11
*/

int cnt[1000001] = {0};

void main5() {
    int n; cin >> n;
    int a[n], max = INT_MIN;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        cnt[a[i]]++; //mảng đếm

        if(a[i] > max) {
            max = a[i]; //tìm max
        }
    }

    // in ra
    for (int i = 0; i <= max; i++) {
        if (cnt[i] != 0) {
            while (cnt[i]--) {
                cout << i << " ";
            }
        }
    }
}

// ----------------------------------------------------------------------------------------------
//! 1h20 - chuyển đổi giữa các hệ cơ số
