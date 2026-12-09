#include<iostream>
using namespace std;

class animal{
    public:
        string food;
        int weight;

        void eating(string food){
            this->food = food;

            cout<<"the animal are eating food: "<<food<<endl;
        }

        void eating(int weight){
            this->weight = weight;
            cout<<"animal weight: "<<weight<<endl;
        }
};

int main(){
    animal vansh;
    vansh.eating("meat");
}