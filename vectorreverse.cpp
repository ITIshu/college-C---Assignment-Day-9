 #include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    vector<int> v = {10, 20, 30, 40, 50};
    
    cout << "Original: ";
    for(int x : v)
        cout << x << " ";
    
    reverse(v.begin(), v.end());
    
    cout << "\nReversed: ";
    for(int x : v)
        cout << x << " ";
    
    return 0;
}