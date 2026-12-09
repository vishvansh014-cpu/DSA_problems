#include<iostream>
using namespace std;

class Teacher{
    private:
        int salary;
    
        public:
    
 // we can't access the salary data member in other class then  we use the concept of getter and setter to access the private data member and member function

//   SETTER: 
        void setvalue(double s){
            salary = s;
        }   
//   GETTER:
        
        double getvalue(){
            return salary;
        }
};

int main(){
    Teacher t1;
    t1.setvalue(295);
    cout<<t1.getvalue()<<endl;
}