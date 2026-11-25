#include<iostream>
#include "stack.h"
using namespace std;



int fact(int n){
    stack s(n);
    int val1=0,val2=0,newval=0;
    for(int i=n;i>=1;i--){
        s.push(i);
    }
    for(int i=0;i<n-1;i++){
        val1=s.pop();
        val2=s.pop();
        newval=val1*val2;
        s.push(newval);
    }
    return s.pop();
}

int main(){
    cout<<fact(5);
    return 0;
}