#include <iostream>
using namespace std;

int main() {
    // 外层循环控制行数 (1到9)
    for (int i = 1; i <= 9; i++) {
        // 内层循环控制列数 (每行输出到 i 为止)
        for (int j = 1; j <= i; j++) {
            // 输出格式： j * i = 结果，用制表符 \t 隔开
            cout << j << "*" << i << "=" << j * i << "\t";
        }
        // 内层循环结束后，换行
        cout << endl;
    }
    return 0;
}