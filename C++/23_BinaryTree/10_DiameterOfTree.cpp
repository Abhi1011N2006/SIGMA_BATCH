#include<iostream>
#include<vector>
using namespace std;
class node{
    public:
    int data;
    node*left;
    node*right;
    node(int d){
        data = d;
        left = NULL;
        right = NULL;
    }
};
static int idx = -1;
node* BuildTree(vector<int> pre){
    idx++;
    if(pre[idx]==-1)return NULL;

    node*curr = new node(pre[idx]) ;
    curr->left = BuildTree(pre) ;
    curr->right = BuildTree(pre) ;

    return curr ;
}
int height(node*root){
    if(root == NULL)return 0;
    int leftH = height(root->left);
    int rightH = height(root->right) ;
    int curr = max(leftH,rightH)+1 ;
    return curr ;
}
int Diameter(node* root){
    if(root == NULL)return 0;

    int currDi = height(root->left) + height(root->right) + 1 ;

    int leftSub = Diameter(root->left) ;
    int rightSub = Diameter(root->right) ;

    return max(currDi ,max(leftSub,rightSub)) ;
}
int  main(){
     vector<int> pre = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    node *root = BuildTree(pre);
    cout << Diameter(root) ;
 
}