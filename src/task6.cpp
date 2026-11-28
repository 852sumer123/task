#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

struct Student {
    string id;
    string name;
    int score1, score2, score3, total;
};

Student students[5];
int student_count = 0; // 把 count 改名了，避开系统冲突！

void addStudent() {
    if (student_count >= 5) { cout << "空间已满！\n"; return; }
    cout << "输入学号 姓名 成绩1 成绩2 成绩3: ";
    cin >> students[student_count].id >> students[student_count].name 
        >> students[student_count].score1 >> students[student_count].score2 >> students[student_count].score3;
    students[student_count].total = students[student_count].score1 + students[student_count].score2 + students[student_count].score3;
    student_count++;
    cout << "添加成功！\n";
}

void showAll() {
    for (int i = 0; i < student_count; i++) {
        cout << "学号:" << students[i].id << " 姓名:" << students[i].name << " 总分:" << students[i].total << endl;
    }
}

void searchById() {
    string id;
    cout << "输入要查找的学号: "; cin >> id;
    for (int i = 0; i < student_count; i++) {
        if (students[i].id == id) {
            cout << "找到: " << students[i].name << " 总分: " << students[i].total << endl;
            return;
        }
    }
    cout << "未找到！\n";
}

void sortByTotal() {
    for (int i = 0; i < student_count - 1; i++) {
        for (int j = 0; j < student_count - i - 1; j++) {
            if (students[j].total > students[j+1].total) {
                swap(students[j], students[j+1]);
            }
        }
    }
    cout << "排序完成。\n";
}

int main() {
    int choice;
    while (true) {
        cout << "\n1.添加 2.显示 3.查找 4.排序 0.退出\n选择: ";
        cin >> choice;
        if (choice == 1) addStudent();
        else if (choice == 2) showAll();
        else if (choice == 3) searchById();
        else if (choice == 4) sortByTotal();
        else if (choice == 0) break;
    }
    return 0;
}