#include<bits/stdc++.h>
using namespace std;

int main(){

    pair<int,int> p = {10,20};
    cout << p.first << endl;
    cout << p.second;


    pair<string,int> k = {"veeresh",19};
    cout << k.first << endl;
    cout << k.second;


    pair<int,pair<int,int>> o = {2,{5,60}};
    cout << o.first << endl;
    cout << o.second.second << endl;

    pair<int ,int > a[] = {{10, 20}, {30, 40}, {50, 60}};
    cout << a[0].second << endl;
    cout << a[1].second << endl;
    cout << a[2].second << endl ;

    return 0;
}