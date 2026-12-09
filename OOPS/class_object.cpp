#include<iostream>
using namespace std;

// class/Blueprint
class Teacher{
    // properties/ attributes
    public:

    string name;
    int id;
    string department;

    // methods/ member function
    void changeDepartment(){
        cout<<"change department"<<endl;
    }

};

int main(){
    Teacher t1;
    t1.name = "vansh";
    cout<<t1.name<<endl;    
    t1.changeDepartment();
}