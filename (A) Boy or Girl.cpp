#include<bits/stdc++.h> 
using namespace std; 

int main(){
    string n; 
    cin>> n; 
    
    int cnt = 0; 
    
    for(int i = 0; i<n.size(); i++){
        bool found = false;
        for(int j = 0; j<i; j++){
        if(n[i] == n[j]){
            found = true; 
            break; 
         }
        }
        if(!found){
            cnt++; 
        }
    }
    if(cnt % 2 == 0){
            cout<< "CHAT WITH HER!"<< endl; 
        }else{
            cout<<"IGNORE HIM!"<< endl; 
         }
    return 0; 
}
