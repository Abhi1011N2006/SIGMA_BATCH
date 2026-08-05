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
static int idx = -1;
node* BuildTree(vector<int> pre){
    idx++;
    if(pre[idx] == -1)return NULL;

    node* currNode = new node(pre[idx]) ;
    currNode->left = BuildTree(pre) ;
    currNode->right = BuildTree(pre) ;

    return currNode ;
}
int GiveHeight(node* root){
    if(root == NULL){
        return 0;
    }
   int leftH = GiveHeight(root->left) ;
   int rightH = GiveHeight(root->right) ;

   int currHeight = max(leftH,rightH) + 1 ;
   return currHeight ;
    
}
int main(){
    vector<int> pre = {1, 2, 4, -1, -1, 5, -1, 6,-1,7,-1,-1,3,-1,-1};
    node *root = BuildTree(pre);
    cout << GiveHeight(root) ;
}