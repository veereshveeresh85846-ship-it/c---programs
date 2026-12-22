#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {12, 45, 7, 89, 23, 56};
    int max = arr[0];
    for(int i=0;i<arr.size();i++){
        if(max < arr[i]){
            max = arr[i];
        }
    }

    cout << max;
    return 0;
}