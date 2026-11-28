#include <iostream>
#include <algorithm> // 用于排序
using namespace std;

int main() {
    int scores[10];
    int sum = 0;

    // 1. 输入10个成绩
    cout << "请输入10个学生的成绩(用空格隔开): ";
    for (int i = 0; i < 10; i++) {
        cin >> scores[i];
        sum += scores[i];
    }

    // 2. 找最高分并计算平均分
    int max_score = scores[0];
    for (int i = 1; i < 10; i++) {
        if (scores[i] > max_score) {
            max_score = scores[i];
        }
    }
    double average = sum / 10.0;

    cout << "最高分: " << max_score << endl;
    cout << "平均分: " << average << endl;

    // 3. 排序：从低到高
    sort(scores, scores + 10);
    cout << "从低到高排序: ";
    for (int i = 0; i < 10; i++) {
        cout << scores[i] << " ";
    }
    cout << endl;

    // 4. 排序：从高到低
    // 使用 reverse 把刚才排好的数组反转一下
    reverse(scores, scores + 10); 
    cout << "从高到低排序: ";
    for (int i = 0; i < 10; i++) {
        cout << scores[i] << " ";
    }
    cout << endl;

    return 0;
}