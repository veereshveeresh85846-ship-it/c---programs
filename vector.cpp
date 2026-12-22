#include<bits/stdc++.h>
using namespace std;

int main(){
    int sum=0;
    vector<int> a = {10,20,30,40,50};
    for(int i=0;i<=a.size();i++){
        sum += a[i];
    }

    cout << sum;
    return 0;
}