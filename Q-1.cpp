#include<iostream>
using namespace std;

class Student
{
    string name;
    int rollNumber;

public:
    Student(string n, int r)  
    {
        name = n;
        rollNumber = r;
    }

    void show()
    {
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollNumber << endl;
        cout << endl;
    }
};

int main()
{
    Student s[3] = {
        Student("Vaishvi",11),
        Student("Smit",12),
        Student("Urvi",13)
    };

    for(int i=0;i<3;i++)
    {
        s[i].show();
    }

    return 0;
}