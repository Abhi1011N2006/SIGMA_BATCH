#include<iostream>
#include<vector>
using namespace std;
class node{
    public :
    int data ;
    node* left ;
    node* right ;
    node(int d){
        data = d;
        left = NULL;
        right = NULL;
    }
};
void Inorder(vector<int> &vec,node* root){
    if(root== NULL){
        return ;
    }
    Inorder(vec,root->left) ;
    vec.push_back(root->data) ;
    Inorder(vec , root->right) ;
}
node* BalanceBST(vector<int> vec , int str ,int end){
    if(str > end)return NULL;

    int mid = str + (end-str)/2 ;

    node* root = new node(vec[mid]);
    root->left = BalanceBST(vec , str , mid-1) ;
    root->right = BalanceBST(vec , mid+1 , end );

    return root ;
}
void Preorder(node* root){
    if(root == NULL)return ;

    cout << root->data << endl ;
    Preorder(root->left) ;
    Preorder(root->right) ;
}
int main(){
    node* root = new node(6) ;
    root->left = new node(5) ;
    root->left->left = new node(4) ;
    root->left->left->left = new node(3) ;

    root->right = new node(7) ;
    root->right->right = new node(8) ;
    root->right->right->right = new node(9) ;

    vector<int> vec ;
    Inorder(vec, root) ;
    node* anotherRoot  = BalanceBST(vec , 0 , vec.size()-1);
    Preorder(anotherRoot) ;
    
}