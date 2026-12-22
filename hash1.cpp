#include<bits/stdc++.h>
using namespace std;

int main(){
    
    int n ;
    cout << "enter a number of element : ";
    cin >> n;
    int arr[n];

    cout << "enter a array : ";
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }

    // precompute

    int hash[13] = {0};
    for(int i=0;i<n;i++){
        hash[arr[i]] = hash[arr[i]] + 1;

    }

    
    int q;
    cout << "enter a number of element to sreach : ";
    cin >> q;
    while(q--){
        int num ;
        cout << "enter number : ";
        cin >> num;

        // fetch
        cout << hash[num] << " ";
    }
    return 0;
}