#include <iostream>
using namespace std;
int main(){
    int i;
    int a[3],b[3],sum[3];
    cout<<"numeros para a"<<endl;
    for (i=0;i<3;i++){
        cin>>a[i];
    }
    cout<<"numeros para b"<<endl;
    for (i=0;i<3;i++){
        cin>>b[i];
        
    }
    for (i=0;i<3;i++){
         sum[i]=b[i]+a[i];
    
    }
    for (i=0;i<3;i++){
        cout<<sum[i]<<endl;

    }

    return 0;

}