#include <iostream>
using namespace std;
int main () {
    string f;
    bool reg=true;
    cout<<"es usted man s/n"<<endl;
    cin >>f;
    if (f=="si"){
        reg=true;
    }else{
        reg=false;
    }
    
    if(!reg){
        cout<<"abrase"<<endl;
    }
    else{
        cout<<"epa"<<endl;
    }

    return 0;
}