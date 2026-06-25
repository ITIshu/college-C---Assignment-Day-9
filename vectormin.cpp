#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> v = {10, 30, 70, 60};
    int minVal = v[0];
    
    for(int x : v){
        if(x < minVal){
            minVal = x;
        }
    }
    
    cout << "Minimum: " << minVal;
    return 0;
}