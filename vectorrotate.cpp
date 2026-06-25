#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    vector<int> v = {10, 20, 30, 40, 50};
    
    cout << "Original: ";
    for(int x : v)
        cout << x << " ";
    
    // rotate left by 2 positions
    rotate(v.begin(), v.begin()+4, v.end());
    
    cout << "\nRotated:  ";
    for(int x : v)
        cout << x << " ";
    
    return 0;
}