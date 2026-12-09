#include<bits\stdc++.h>
using namespace std;

class Circular{
    int* arr;
    int Currsize, cap;
    int f , r ;

public: 
    Circular(int size){
        cap = size;
        arr = new int[cap];
        Currsize = 0;
        f = 0 ; r = -1; 
    }

    void push(int data){
        if(Currsize == cap){
            cout<<"FULL is size"<<endl;
            return;
        }
        r = ((r+1) % cap);
        arr[r] = data;
        Currsize++;
    }

    void pop(){
        if(Empty()){  // bool function Empty derived by the user
            cout<<"no element avaliable to delete";
            return;
        }
        f = (f + 1) % cap;
        Currsize--; 
    }

    int Front(){
        if(Empty()){  // bool function Empty derived by the user
            cout<<"no element";
            return -1;
        }
        return arr[f];
    }

    bool Empty(){
        return Currsize == 0;
    }

    void Print(){
        for(int i = 0 ; i < cap ; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl; 
    }
};

int main(){
    Circular cq(3);
    cq.push(1);
    cq.push(2);
    cq.push(3);
    cq.pop();
    cq.push(4);
    // cq.push(5);
    cq.Print();

    while(!cq.Empty()){
        cout<<cq.Front()<<" ";
        cq.pop();
    }
    cout<<endl; 
    return 0; 
}