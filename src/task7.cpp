#include <iostream>
#include <string>
using namespace std;

// 父类：人
class Person {
private:
    string name; // 姓名，私有
public:
    // 构造函数，初始化名字和年龄
    Person(string n, int a) : name(n), age(a) {}
    int age;
    // 获取名字
    string getName(){
        return name;
    }
    // 虚函数，用来多态
    virtual void introduce() {
        cout << "我是" << name << "，" << age << "岁" << endl;
    }
};

// 学生类，继承Person
class Student : public Person {
public:
    string id; // 学号
    // 子类构造，先调用父类构造
    Student(string n, int a, string i) : Person(n,a), id(i) {}
    // 重写介绍函数
    void introduce() override {
        cout << "我是学生" << getName() << "，学号：" << id << "，" << age << "岁" << endl;
    }
};

int main() {
    Person p("小明", 18);
    p.introduce();

    Student s("小红", 17, "2026001");
    s.introduce();
    return 0;
}
