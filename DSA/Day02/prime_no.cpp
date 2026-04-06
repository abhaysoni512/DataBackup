#include<iostream>
using namespace std;

int main() {
    int n;
    int flag=0;
    cout << "Enter n: ";
    cin >> n;

    try {
        if (n == 1) throw 1;
        if( n<1) throw 'x';
    }
    catch (int a) {
        cout << a << " is not a prime number" << endl;
    }
    catch(...){
        cout<<"Enter a valid n from(1 to n)"<<endl;
    }
    int i = 2;
    for (;i<= n/2 ; i++) {
            if(n%i==0){
                flag = 1;
                break;
            }
        }
    if(flag) cout<<n<<" is not a prime  number"<<endl;
    else cout<<n<<" is a prime  number"<<endl;
    return 0;
}
