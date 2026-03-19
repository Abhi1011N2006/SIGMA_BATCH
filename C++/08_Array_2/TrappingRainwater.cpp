#include<iostream>
using namespace std;
void TotalTrapped(int height[] , int n){
    int leftMax[n],rightMax[n] ,total=0;
    leftMax[0] = 0;
    for (int i = 1; i < n; i++)
    {
        leftMax[i] = max(height[i-1] , leftMax[i-1]);
        cout << leftMax[i] << " , " ;
    }
    cout << endl;
    rightMax[n-1] = 0;
    for(int i = n-2 ; i >= 0;i--){
        rightMax[i] = max(rightMax[i+1] , height[i+1]);
        cout << rightMax[i] << " , " ;
    }
    for (int i = 0; i < n; i++)
    {
        int tarraped = max(min(leftMax[i] , rightMax[i]) - height[i],0);
       
        total += tarraped ;
    }
    cout << total ;  
}

int main(){
    int height[]= {4,2,0,6,3,2,5};
    int n = sizeof(height) / sizeof(int) ;
    TotalTrapped(height , n);
}