#include<iostream>
#include<vector>
using namespace std;
class node{
public:
    int data;
    node* left;
    node* right;
    node(int d){
        data = d;
        left = NULL;
        right = NULL;
    }
};
static int idx = -1;
node* BuildTree(vector<int> &pre){
    idx++;
    if(pre[idx] == -1)return NULL ;

    node* curr = new node(pre[idx]) ;
    curr->left = BuildTree(pre) ;
    curr->right = BuildTree(pre) ;

    return curr ;
}
node* InvertTree(node* root){
    if(root == NULL)return NULL;

    swap(root->left, root->right) ;
    InvertTree(root->left) ;
    InvertTree(root->right) ;
    return root ;
}
void Traversal(node* root){
    if(root == NULL)return ;

    cout << root->data << endl ;
    Traversal(root->left) ;
    Traversal(root->right) ;
}
int main(){
    vector<int> pre = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1} ;
    node* root = BuildTree(pre) ;
    node* Another = InvertTree(root) ;
    Traversal(Another) ;
}