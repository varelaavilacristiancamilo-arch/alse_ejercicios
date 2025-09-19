#include <iostream>
using namespace std;
int sum (int num1, int num2, int num3){
    int ss=num1+num2+num3;
    return ss;
}

int main(){
    
    
    int num1,num2,num3;
    cout<<"ingrese 3 numeros"<<endl;
    cin>>num1>>num2>>num3;
    int y=sum(num1,num2,num3);
    cout<<"suma"<<y<<endl;
    return 0;
    

}