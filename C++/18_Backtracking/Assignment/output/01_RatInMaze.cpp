#include<iostream>
#include<vector>
using namespace std;
bool IsSafe(vector<vector<int>> &track,vector<vector<int>> &Visited , int i , int j,int n){
    if(i == n || j == n || i == -1 || j == -1)return false;
    if(Visited[i][j]==0 && track[i][j]!=0){
        Visited[i][j] = 1;
        return true;
    }
    return false;
}
void GiveTrack(vector<vector<int>> &track,vector<vector<int>> &Visited , int i , int j , int n , string ans){
    if(i == n || j == n || i == -1 || j == -1)return;
    if(i==n-1 && j == n-1){
        cout << ans << endl;
        return ;
    }
    //Left
    if(IsSafe(track ,Visited,i,j-1,n)){
        GiveTrack(track,Visited,i,j-1,n,ans+'L');
        Visited[i][j-1] = 0;
    }
    //Right
    if (IsSafe(track ,Visited,i,j+1,n))
    {
        GiveTrack(track,Visited,i,j+1,n,ans+'R');
        Visited[i][j+1] = 0;
    }

    //UP
    if(IsSafe(track ,Visited,i-1,j,n)){
        GiveTrack(track,Visited,i-1,j,n,ans+'U');
        Visited[i-1][j] = 0;
    }

    //Down
    if (IsSafe(track ,Visited,i+1,j,n))
    {
        GiveTrack(track,Visited,i+1,j,n,ans+'D');
        Visited[i+1][j] = 0;
    }
    
    
}
int main(){
    vector<vector<int>> track = {{1,0,0,0},
                                {1,1,0,1},
                                {1,1,0,0},
                                {0,1,1,1}};
    
    vector<vector<int>> Visited (4,vector<int>(4,0));
    Visited[0][0] = 1 ;
    GiveTrack(track,Visited,0,0,4,"");
}