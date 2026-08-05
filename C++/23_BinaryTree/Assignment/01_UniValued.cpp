#include<iostream>
#include<vector>
using namespace std;
class node{
    public :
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
    if(pre[idx]==-1)return NULL;

    node* curr = new node(pre[idx]) ;
    curr->left = BuildTree(pre);
    curr->right = BuildTree(pre) ;
    return curr ;
}
bool UniValues(node*root , int &val){
    if(root == NULL)return true;

    if(root->data != val)return false;
    
    return UniValues(root->left , val) && UniValues(root->right , val) ;
}
int main(){
   vector<int> pre = {
    1,
    1,
    -1,
    1,
    -1,
    -1,
    1,
    1,
    -1,
    -1,
    1,
    -1,
    -1
};
    node* root = BuildTree(pre) ;
    cout << UniValues(root, root->data);

}