#include<iostream>
#include<vector>
using namespace std;
class node{
public :
    int data;
    node* left ;
    node* right ;
    node(int d){
        data = d ;
        left = NULL ;
        right = NULL ;
    }

};
static int idx = -1 ;
node* BuildTree(vector<int> &pre){
    idx++;
    if(pre[idx]==-1){
        return NULL;
    }
    node* currNode = new node(pre[idx]);
    currNode->left = BuildTree(pre) ;
    currNode->right = BuildTree(pre) ;
    return currNode ;
}
bool Givepath(node* root , int n , vector<int> &path){
    if(root == NULL)return false;

    path.push_back(root->data) ;

    if(root->data == n){
        return true ;
    }

    bool isLeft = Givepath(root->left , n ,path);
    bool isRight = Givepath(root->right , n , path) ;

    if(isLeft || isRight){
        return true;
    }

    path.pop_back() ;
    return false ;
 }
int LCA(node* root ,int n1 , int n2){
    vector<int> pathn1 ;
    vector<int> pathn2 ;

    Givepath(root, n1 , pathn1) ;
    Givepath(root , n2 , pathn2) ;

    int lca ;
    for(int i = 0 ; i < pathn1.size() || i < pathn2.size() ; i++){
        if(pathn1[i] != pathn2[i]){
            lca = pathn1[i-1] ;
            break ;
        }
    }
    return lca ;
}
int main(){
    vector<int> pre = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1} ;
    node* root = BuildTree(pre) ;
    cout << LCA(root ,4,5);
}