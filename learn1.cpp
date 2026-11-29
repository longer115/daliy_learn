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
    int n;
    cin >> n;
    cout << smallestMultiple(n) << endl;
    return 0;
}