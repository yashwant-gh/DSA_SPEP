#include<bits/stdc++.h>
using namespace std;
int main(){
int largest,s_largest = INT_MIN;
vector<int>arr={1,35,2,6,34,12};
for(int i:arr){
    if(i>largest){
        s_largest=largest;
        largest=i;
    }
    else if(i>s_largest && i!=largest){
        s_largest=i;
    }
}
return s_largest;
}