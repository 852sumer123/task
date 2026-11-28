#include <iostream>
using namespace std;

// 1. 使用引用 (&) 交换
void swapValue(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

// 2. 使用指针 (*) 交换
void swapPointer(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;
    cout << "请输入两个整数(用空格隔开): ";
    cin >> x >> y;
    cout << "交换前: x = " << x << ", y = " << y << endl;

    // 测试引用版本
    swapValue(x, y);
    cout << "引用交换后: x = " << x << ", y = " << y << endl;

    // 重置一下变量方便测试指针版本
    x = 10; y = 20; 
    cout << "\n重置后: x = " << x << ", y = " << y << endl;
    
    // 测试指针版本（传地址进去）
    swapPointer(&x, &y);
    cout << "指针交换后: x = " << x << ", y = " << y << endl;

    return 0;
}