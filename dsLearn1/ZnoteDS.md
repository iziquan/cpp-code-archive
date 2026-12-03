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

---------------------------------------------------------------------------------------------
*hàm reverse() tự code*

```js
int a[] = {1, 2, 3, 4, 5};
int n = 5;

for (int i = 0; i < n / 2; i++) {
    swap(a[i], a[n - 1 - i]);
}
```

---------------------------------------------------------------------------------------------
*phép trừ 2 con trỏ*

```js
int a[] = {1, 2, 3, 4, 5};

int *p = &a[3];

cout << p - a; // có thể dùng distance(a, p)
```

a trỏ đến pt đầu tiên (index 0)
p trỏ đến pt thứ 4 (index 3)
-> p - a = 3 - 0 = 3 (khoảng cách giữa 2 pt, ở đây là vị trí của p)


