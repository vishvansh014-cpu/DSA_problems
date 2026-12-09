#include<iostream>
using namespace std;

class student{
public: 
    string name;
    int rollno;

    student(){
        cout<<"non-parameterized constructor"<<endl;
    }

    student(string name, int rollno){
        this->name = name;
        this->rollno = rollno;
        cout<<"parametrized constructor";
        cout<<name<<endl;
        cout<<rollno<<endl;
    }
};

int main(){
    student s1("vansh",39); // parameterized constructor is called  
    // student s1; // non - parameterized constructor is called

}