*Hàm erase*

```js
string s = "abcdef";
s.erase(2);       // "ab" xóa mọi kí tự sau nó

set<int> st = {1, 2, 3, 4};
st.erase(2);      // {1, 3, 4}

multiset<int> ms = {1, 2, 2, 3};
ms.erase(2);      // {1, 3}

map<int, int> mp = {{1, 10}, {2, 20}, {3, 30}};
mp.erase(2);      // Xóa phần tử có key = 2


// nhưng khi dùng iterator thì như nhau

string s = "abcd";
s.erase(s.begin() + 1);  // "acd"

set<int> st = {1, 2, 3};
st.erase(st.find(2));    // {1, 3}

multiset<int> ms = {1, 2, 2, 3};
ms.erase(ms.find(2));   // {1, 2, 3}

map<int, int> mp = {{1, 10}, {2, 20}, {3, 30}};
mp.erase(mp.find(2));   // Xóa cặp key = 2, value = 20
```

---------------------------------------------------------------------------------------
*hàm reverse() tự code*

```js
int a[] = {1, 2, 3, 4, 5};
int n = 5;

for (int i = 0; i < n / 2; i++) {
    swap(a[i], a[n - 1 - i]);
}
```

---------------------------------------------------------------------------------------
*phép trừ 2 con trỏ*

```js
int a[] = {1, 2, 3, 4, 5};

int *p = &a[3];

cout << p - a; // có thể dùng distance(a, p)
```

a trỏ đến pt đầu tiên (index 0)
p trỏ đến pt thứ 4 (index 3)
-> p - a = 3 - 0 = 3 (khoảng cách giữa 2 pt, ở đây là vị trí của p)


---------------------------------------------------------------------------------------

- Vét cạn (Brute Force): 
    Thử tất cả các trường hợp có thể xảy ra để tìm ra đáp án thỏa mãn hoặc tối ưu.

    Ví dụ: Có 3 món đồ, mỗi món có giá trị và trọng lượng. 
        Muốn chọn các món sao cho tổng trọng lượng ko vượt quá giới hạn và tổng giá trị lớn nhất.
        
        Vét cạn sẽ:
        + Thử chọn món 1, 2, 3.
        + Thử chọn món 1, 2.
        + Thử chọn món 1, 3.
        + Thử chọn món 2, 3.
        + Thử các trường hợp còn lại.
        + Tính tổng giá trị từng trường hợp và chọn kết quả tốt nhất.

- Tham lam (Greedy): 
    Ở mỗi bước, chọn phương án tốt nhất tại thời điểm hiện tại để hướng tới kết quả tối ưu.

    Ví dụ: Có các đồng tiền mệnh giá: 1, 5, 10, 20, 50
        Cần đổi 93 đồng với số tờ ít nhất.

        Tham lam sẽ:
            1. Chọn 50 → còn 43.
            2. Chọn 20 → còn 23.
            3. Chọn 20 → còn 3.
            4. Chọn 1 → còn 2.
            5. Chọn 1 → còn 1.
            6. Chọn 1 → còn 0.
            Kết quả: 6 tờ tiền.

        Ở mỗi bước, thuật toán luôn chọn đồng tiền có mệnh giá lớn nhất 
        nhưng ko vượt quá số tiền còn lại.


---------------------------------------------------------------------------------------
*Lambda Expression*

cú pháp tổng quát
```cpp
[capture](parameters) -> return_type {
    // thân hàm
};

//vd cộng
[](int a, int b) -> int {
    return a + b;
};

//vd sort giảm dần
sort(a, a+n, [](int x, int y) {
    return x > y;
});
```
