#include <iostream>
using namespace std;

 
class University
 {
private:
    string uniName;
    string location;

public:
    void setUniversity(string name, string loc)
     {
        uniName = name;
        location = loc;
    }

    void displayUniversity() 
    {
        cout << "University Name: " << uniName << endl;
        cout << "Location: " << location << endl;
    }
};

   
class Student : public University 
{
private:
    string studentName;
    int studentID;
    int studentAge;

public:
    void setStudent(string name, int id , int age) 
    {
        studentName = name;
        studentID = id;
        studentAge = age;
    }

    void showStudent() 
    {
       
        cout << "Student Name: " << studentName << endl;
        cout << "Student ID: " << studentID << endl;
        cout << "student Age: " << studentAge << endl;
    }
};

int main() 
{
    Student s1;
    s1.setUniversity("Ja'far al-Sadiq", "Nasiriyah");
    s1.displayUniversity();
    s1.setStudent("Jafar Ali", 12345,20);
    s1.showStudent();

    return 0;
}
