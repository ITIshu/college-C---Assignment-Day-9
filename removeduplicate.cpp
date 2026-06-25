#include<iostream>
#include<vector>
#include<set>
using namespace std;

int main(){
    vector<int> v = {10, 20, 10, 30, 20, 40};
    
    cout << "Before: ";
    for(int x : v)
        cout << x << " ";
    
    // set automatically removes duplicates
    set<int> s(v.begin(), v.end());
    
    cout << "\nAfter: ";
    for(int x : s)
        cout << x << " ";
    
    return 0;
}