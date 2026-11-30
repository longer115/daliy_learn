/*给你一个正整数 n ，返回 2 和 n 的最小公倍数（正整数）*/
#include<iostream>
using namespace std;

int smallestMultiple(int n) {
    if (n % 2 == 0) {
        return n;
    } else {
        return 2 * n;
    }
}

int main() {
    int n,y;
    cin >> n;
    cout << smallestMultiple(n) << endl;
    y=n%2==0? n: 2*n;
    cout << y << endl
    return 0;
}
