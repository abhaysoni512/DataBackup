// C++ code here
#include<iostream>
using namespace std;
int main() {
    int a=0,n,sum;
    int b=1;
    cout<<"Enter n upto which fibanocci to be print: ";
    cin>>n;
    for(int i=0;i<n;i++){
        sum=a+b;
        a=b;
        b=sum;
        cout<<i+1<<"th fibaoncci is: "<<sum<<endl;
    }
    return 0;
}
