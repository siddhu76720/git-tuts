#include<bits/stdc++.h>
using namespace  std ;
int cnt = 0 ;

void Recursive(){
    if( cnt == 4 ){
        return ;
    }
    else {
        cnt+=1;
        Recursive();

    }
    
       
     

}

int main(){

    Recursive() ;



    return 0 ;
}













