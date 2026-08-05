#include<iostream>
#include<vector>
using namespace std;
class node{
public:
    int data ;
    node* left ;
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
    if(pre[idx] == -1)return NULL;

    node* curr = new node(pre[idx]) ;
    curr->left = BuildTree(pre) ;
    curr->right = BuildTree(pre) ;
    return curr ;
}
node* DeleteNode(node* root , int target){
   if(root == NULL)return NULL;

    root->left = DeleteNode(root->left , target);
    root->right = DeleteNode(root->right , target) ;
    
    if(root->left == NULL && root->right == NULL){
        if(root->data == target){
            delete root ;
            return NULL;
        }
       

    } 
    return root ;
}
void traversal(node* root){
    if(root == NULL)return ;

    cout << root->data << endl ;
    traversal(root->left) ;
    traversal(root->right) ;

}
int main(){
    vector<int> pre = {1,2,-1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    node* root = BuildTree(pre) ;
    node* another = DeleteNode(root,2);
    traversal(another) ;
}