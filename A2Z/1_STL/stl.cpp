// C++ code here
#include <bits/stdc++.h>
using namespace std;
void explainPair(){
    pair<int,int> ip = {1,3};
    cout<<ip.first<<" "<<ip.second<<endl;

    // array of pair
    pair<int,int> ap[] ={{1,2},{3,4},{5,6}};
    cout<<"No of elements in ap : "<<sizeof(ap)/sizeof(pair<int,int>)<<endl;
    for(int i=0;i<3;i++){
        cout<<ap[i].first<<" "<<ap[i].second<<endl;
    }
}
void explainVector(){
    cout<<"Explain vector : "<<endl;
    vector<pair<int,int>> vec;
    vec.push_back({1,2});
    vec.emplace_back(3,4);
    cout<<vec[0].first<<" "<<vec[0].second<<endl;
    cout<<vec[1].first<<" "<<vec[1].second<<endl;

    vector<int> v(5,100); // declare 5 elements with value of 500

    // 1st way of accessing
    for(auto &it : v){
        cout<<it<<endl;
    }
    // 2nd way of accessing
    cout<<"2nd way of accessing elements using iterator : "<<endl;
    vector<int>::iterator it = v.begin(); // it will act as pointer which point to first element
    cout<<*it<<endl;
    int i = 0;
    while(it !=v.end()){
        cout<<i++<<"th element =" <<*it++<<endl;
    }
    
    // how to delete a element in vector
    vector <int> v1{11,22,33,44};
    v1.erase(v1.begin() + 1);// we can delete by giving address
    
    for(const auto &it : v1){
        cout<<it<<endl;
    }
                   // 0  1 2  3
    vector <int> v2{11,22,33,44};
    v2.erase(v2.begin(),v2.end()-1); // will delete 11,22,33
    for(const auto &it : v2){
        cout<<it<<endl;
    }
    
    // Insertion
    vector <int> v3{11,22,33,44};
    v3.insert(v3.begin(),100);
    cout<<*(v3.begin())<<endl;
    
    // Insertion of element number of times
    cout<<"Print elements in v3: ";
    v3.insert(v3.begin()+1,2,50);
    for(const auto &it : v3){
        cout<<it<<" ";
    }
    cout<<endl;

}
int main() {
    explainPair();
    explainVector();
    return 0;
}