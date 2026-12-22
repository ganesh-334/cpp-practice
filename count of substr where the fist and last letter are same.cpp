#include <iostream>
#include<bits/stdc++.h>
#define ll long long int
#define INF 1e18
using namespace std;
int main(){
    string s;
    cin>>s;
    int cnt=0;
    map<char,int> mp;
    for(char ch:s){
        cnt+=mp[ch];
        mp[ch]++;
    }
    cout<<cnt;
}
