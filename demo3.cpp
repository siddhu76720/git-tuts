#include<bits/stdc++.h>
using namespace std;

int Fact_num(int n){
    if(n == 0 || n == 1){
        return 1;
    }
    else{
        return n * Fact_num(n - 1);
    }
    }

int main(){
    int n;
    cin >> n;

    cout << Fact_num(n);

    return 0;
}