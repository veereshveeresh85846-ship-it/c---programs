#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> v = {10, 20, 30, 40, 50, 60};


    // v.insert(v.begin() + 1,15);



    // auto it = v.begin() + 4;
    // v.erase(it);


    v.erase(v.begin()+2);

    v.insert(v.begin()+4,100);

    for(auto k = v.begin();k != v.end() ;k++){
        cout << *k << " ";
    }
    return 0;
}