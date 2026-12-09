#include<iostream>
#include<string>
using namespace std;

class Teacher{
public:
    string name;
    string subject;
    string dept;
    double salary;

//   non-paramaterized constructor 
    Teacher(){
        dept = "artificial intelligence";
    }
// paramaterized constructor

// this pointer is incidate the property of object
    Teacher(string name, string subject , string dept, double salary){
        this->name = name;
        this->dept = dept;
        this->subject  = subject;
        this->salary = salary;
    } 

    // copy constructor not default 
    Teacher(Teacher &orgobj){
        this->name = orgobj.name;
        this->subject = orgobj.subject;
        this->dept = orgobj.dept;
        this->salary = orgobj.salary;
        
    }

    void get(){
        cout<<name<<endl;
        cout<<subject<<endl;
        cout<<dept<<endl;
        cout<<salary<<endl;
    }
};

int main(){ 
    Teacher t1("vansh", "C++", "computer science",49853);
    t1.get();
    Teacher t2(t1); // this is how we create the default copy constructor
    t2.get();
    return 0;
}