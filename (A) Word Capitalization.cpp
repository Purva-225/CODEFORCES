// HERE WE ONLY HAVE TO CONVERT THE 1ST LETTER TO CAPITAL REST ALL WILL BE AS T IS. 
// TC: O(1), SC: O(1) 

#include<bits/stdc++.h>
using namespace std;

int main(){
    string a; 
    cin>> a; 
    a[0] = toupper(a[0]); 
    cout<< a; 
}
