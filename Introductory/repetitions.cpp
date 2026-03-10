#include<iostream>
using namespace std ;
int main(){
    string s;
    cin >> s;
     long long  cnt =1 ,ans=1;
    for(long long  i=0 ;i<s.size();i++){
        if(s[i]==s[i+1]){
            cnt++;
        }
        else{
            cnt=1;
        }
        ans=max(ans,cnt);
        
    }
    cout << ans << endl;
}