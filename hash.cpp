#include <bits/stdc++.h>
#include <iostream>
#include <set>
#include <map>
#include <string>
using namespace std;

// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
    
//     int hash[13]={0};
//     for(int i=0;i<n;i++){
//         hash[arr[i]]+=1;
//     }
    
//     int q;
//     cin>>q;
//     while(q--){
//         int number;
//         cin>>number;
        
//         cout<<hash[number]<<" ";
//     }
//     return 0;
// }

int main(){
    int n;
    cin>>n;
    int arr[n];
    unordered_map<int,int> mpp;
    
    for(int i=0;i<n;i++){
        cin>>arr[i];
        mpp[arr[i]]++;
    }
    
    for (auto it:mpp){
        cout<<it.first<<"->"<<it.second<<endl;
    }
    
    int q;
    cin>>q;
    while(q--){
        int number;
        cin>>number;
        
        cout<<mpp[number]<<endl;
    }
    
    
    
}


