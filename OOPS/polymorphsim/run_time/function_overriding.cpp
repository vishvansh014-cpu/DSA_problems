// function overriding: The parent and child both contain the same function with same parameter BUT with different implementation 
//   OVERRIDING => INHERITANCE
#include<iostream>
using namespace std;

class parent{
    public: 

    void getinfo(){
        cout<<"i am parent";
    }
};
class child: public parent{
    public: 
    
    void getinfo(){
        cout<<"i am child";
    }
};

int main(){    
    child c1;
    c1.getinfo(); // child classs will override the parent class    
}