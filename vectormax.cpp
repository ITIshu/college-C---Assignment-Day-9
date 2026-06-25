#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> v = {10, 30, 70, 60};
    int maxVal = v[0];
    
    for(int x : v){
        if(x > maxVal){
            maxVal = x;
        }
    }
    
    cout << "Minimum: " << maxVal;
    return 0;
}