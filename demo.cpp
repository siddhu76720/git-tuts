#include<bits/stdc++.h>
using namespace std ;
int main(){
    int n ;
    cin >> n;
    vector<int>v( n,100);
    v.push_back(1);
    v.emplace_back(2);

    cout << v[6] << endl;


for(int i=0;i<n+2;i++){


    vector<int> :: iterator it = v.begin();
    it++;
    cout << *(it) << endl ;
    
}

return 0;
}




