#include <iostream>
#include<bits/stdc++.h>
#define ll long long int
#define INF 1e18
using namespace std;
bool isvowel(char c){
    return c=='a' || c=='e' || c=='i' || c=='o' || c=='u';
}
int main(){
    string s;
    cin>>s;
    map<int,int> mp;
    int vcnt=0;
    int mxlen=0;
    mp[0]=1;
    for(int i=0;i<s.length();i++){
        char c=tolower(s[i]);
        if((c-'a'<0 || c-'a'>26)) continue;
        if(isvowel(c)){
            vcnt++;
        }else{
            vcnt--;
        }
        if(mp.find(vcnt)!=mp.end()){
            mxlen=max(mxlen,(i-mp[vcnt]));
        }
        else{
            mp[vcnt]=i;
        }
    }
    cout<<mxlen;
}
