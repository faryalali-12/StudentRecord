
#include <iostream>
#include<string>
using namespace std;
class Student {
public:
    int rollNo;
    string name;
    Student() {
        rollNo = 0;
        name = "";
    }
    Student(int r, string n) {
        rollNo = r;
        name = n;
    }
    Student(Student& s) {
        rollNo = s.rollNo;
    }
};
int main()
{
    Student s1(14, "John");
    Student s2(s1);
    cout << "Roll No: " << s2.rollNo<< endl;
	cout << "Name: " << s2.name << endl;
    return 0;
}


