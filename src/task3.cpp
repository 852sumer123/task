#include <iostream>
using namespace std;

// 定义判断素数的函数
bool isPrime(int n) {
    if (n <= 1) return false; // 1 和小于 1 的数不是素数
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false; // 如果能被整除，就不是素数
    }
    return true; // 都除不尽，就是素数
}

int main() {
    // 多次调用该函数测试不同输入
    cout << "测试数字 7: " << (isPrime(7) ? "是素数" : "不是素数") << endl;
    cout << "测试数字 10: " << (isPrime(10) ? "是素数" : "不是素数") << endl;
    cout << "测试数字 29: " << (isPrime(29) ? "是素数" : "不是素数") << endl;
    cout << "测试数字 1: " << (isPrime(1) ? "是素数" : "不是素数") << endl;
    
    return 0;
}