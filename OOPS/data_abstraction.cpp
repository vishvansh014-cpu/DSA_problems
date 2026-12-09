// TWO TYPES OF DATA ABSTRACTION: 
// 1) access specifier
// 2) abstract class:= using abstract class
//                      - abstract class can provide the base class that the other class can be derived 
//                      - they can not create a instance(object) 
//                      - abstract class is provide the interface for derived class
//                      - it is blue print for other class
//                      - a class that contant the pure virtual function is automatically become abstract class
#include<iostream>
using namespace std;

class shape {
public:
virtual void draw() = 0;  // Pure virtual function
};

class circle : public shape {
public:
void draw() override {
cout << "I want to draw a circle";
}
};

int main() {
circle c1;
c1.draw();
return 0;
}
