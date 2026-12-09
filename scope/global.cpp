#include<iostream>
using namespace std;

int x = 10 ;  # global variable can be accessed by any function in the program and it has a global scope. It is declared outside of any function or block and can be used throughout the entire program. Global variables are typically used to store values that need to be accessed by multiple functions or to maintain state across different parts of the program. However, it is important to use global variables judiciously, as they can lead to issues such as unintended side effects and difficulties in debugging if not managed properly.

int main(){
    cout<< x;  
}