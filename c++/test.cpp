// C++ code here
#include <bits/stdc++.h>
using namespace std;
char *f(char *s){
    if(s=="hello")
        return "yes";
    else{
        return "no";
    }
}
int main() {
    cout<<f("hello");
    return 0;
}