#include <iostream>
#include <string>
using namespace std;

// 1.定义父类 Person
class Person {
private:
    string name; // 私有成员【封装】：类外面不能直接访问
public:
    Person(string n, int a):name(n),age(a){} // 构造函数：创建对象时自动调用，给成员变量赋值
    int age;
    virtual void introduce(){ // virtual 虚函数，为了实现【多态】
        cout << "我是" << name << "，" << age << "岁" << endl;
    }
};

// 2.子类 Student，公有继承 Person【继承】
class Student : public Person{
public:
    string id;
    // 子类构造函数，先调用父类构造
    Student(string n, int a, string i):Person(n,a),id(i){}
    // 重写父类的introduce函数
    void introduce() override{
        cout << "学生" << id << "：" << endl;
    }
};

int main(){
    // 实例化父类对象
    Person p("小明",18);
    p.introduce();

    // 实例化子类对象
    Student s("小红",17,"2026001");
    s.introduce();
    return 0;
}