#include<iostream>
#include<utility>
#include<map>
using namespace std;

int main(){
    map<string,int> m;
    // """"""""""""""""""KEY follow the alphabetical order """"""""""""""""""""""""""
    m["tv"] = 100;
    m["AC"] = 10;
    m["bike"] = 1600;
    m["laptop"] = 130;
    m["phone"] = 1703;

    for(auto p: m){
        cout<<p.first<<" "<<p.second<<endl;
    }

    // """"""""""""""""" function of map """"""""""""""
    cout<<m.count("tv")<<endl;
    m.erase("phone");
    for(auto p: m){
        cout<<p.first<<" "<<p.second<<endl;
    }
      
    // """"""""""""""""" Multi map (it can also contain the duplicate keys)""""""""""""""""""""""
    multimap<string,int> ml;

    // """""" this is invalid syntax"""""""""""

    ml["tv"] = 100;
    ml["tv"] = 10;
    ml["tv"] = 1600;
    ml["tv"] = 130;
    ml["tv"] = 1703;

    // """""" this is valid syntax"""""""""""

    ml.emplace("tv",100);
    ml.emplace("tv",100);
    ml.emplace("tv",100);
    ml.emplace("tv",100);
    ml.emplace("tv",100);


    for(auto p: ml){
        cout<<p.first<<" "<<p.second<<endl;
    }
  
    // """""""""""""""""""" Unordered map(it does not follow the arragment of alphatbet) """"""""""""

    return 0;
}