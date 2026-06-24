#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int>arr={1,1,0,1,1,0};
    int mx=0;
    int count=0;
    for(int i=0;i<arr.size();i++){
        if(arr[i]==0)count=0;
        else count++;
        mx=max(mx,count);
    }
    return mx;
}