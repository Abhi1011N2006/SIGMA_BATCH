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
        left = NULL;
        right = NULL;
    }
};
static int idx = -1 ;
node* BuildTree(vector<int> &pre){
    idx++ ;
    if(pre[idx] == -1)return NULL;

    node* curr = new node(pre[idx]) ;
    curr->left = BuildTree(pre) ;
    curr->right = BuildTree(pre) ;

    return curr ;
}
bool identify(node* root , node* subroot){
    if(root == NULL && subroot==NULL){return true;}
    else if(root == NULL || subroot == NULL){
        return false;
    }

    if(root ->data != subroot->data){
        return false;
    }
    return identify(root->left , subroot->left)&&
    identify(root->right , subroot->right) ;
}
bool IsSubtree(node* root , node* subroot){
    if(root == NULL && subroot==NULL){return true;}
    else if(root == NULL || subroot == NULL){
        return false;
    }

    if(root->data == subroot->data){
        if(identify(root , subroot)){
            return true ;
        }
    }
    bool leftSuttree = IsSubtree(root->left , subroot) ;
    if(!leftSuttree){
        return IsSubtree(root->right , subroot) ;
    }
    return true ;

}
int main(){
    vector<int> pre = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    node *root = BuildTree(pre);
    node* subroot = new node(2) ;
    subroot->left = new node(4) ;
    // subroot->right = new node(5) ;
    
    cout << IsSubtree(root , subroot) ;
}