#include<iostream>
using namespace std;
int main(){
    int nums[][3]={{1,4,9},{11,4,3},{2,2,3}};
    int sum = 0;
    int n = sizeof(nums[1])/4;
    for(int i = 0; i < n;i++){
        sum += nums[1][i];
    }
    cout << sum ;
}