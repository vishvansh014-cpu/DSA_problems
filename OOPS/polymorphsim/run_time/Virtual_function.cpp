// virtual function is the member function that we expect to redefined in derived class.
// they are dynamic in nature.
// defined by keyword virtual inside a base class and always declared with the base class and override in base class   
// virtual function is called during runtime 
#include<iostream>
using namespace std;

class parent{
    public:
        
        virtual void getinfo(){
            cout<<"i am parent class";    
        }
};

class child: public parent{
    public:
        void getinfo(){
            cout<<"i am child class";
        }
};

int main(){
    child c1;
    c1.getinfo();
}