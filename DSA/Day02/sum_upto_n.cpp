// C++ code here
#include<iostream>
using namespace std;
int main() {
    int n,sum=0,flag=0;
    cout << "Enter n upto which sum needs to be calcuated: ";
    cin>>n;
    if(n<0){
        n*=(-1);
        flag = 1;
    }
    for(int i=1;i<=n;i++){
        sum+=i;
    }
    if(flag) sum*=(-1);
    cout<<"sum upto " <<n<<" = " <<sum<<endl;
    return 0;
}