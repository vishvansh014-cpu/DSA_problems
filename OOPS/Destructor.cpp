#include<iostream>
using namespace std;

class Student{
    string name;
    double* cgpaptr;

    Student(string name , double cgpa){
        this->name  = name;
        cgpaptr = new double;
        *cgpaptr = cgpa;
    }

    Student(Student &obj){
        this->name = obj.name;
        cgpaptr = new double;
        *cgpaptr = *obj.cgpaptr;
    }

    void get(){
        cout<<"name: "<<name<<endl;
        cout<<"cgpa: "<<*cgpaptr<<endl;
    }
};

int main(){
    Student s1("vansh",9.34);
    s1.get();
}