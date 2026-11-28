#include <iostream>
#include <iomanip> 

using namespace std;

int main() {
    double score1, score2, score3;
    double average;

    cout << "请输入学生的三门成绩 (用空格隔开): ";
    cin >> score1 >> score2 >> score3;

    average = (score1 + score2 + score3) / 3.0;

    cout << "该学生的平均分为: " << fixed << setprecision(2) << average << endl;
    return 0;
}