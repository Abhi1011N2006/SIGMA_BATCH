#include<iostream>
#include<vector>
using namespace std;
class info{
public :
    bool IsBST ;
    int mi ;
    int ma ;
    int size ;
    info(bool b , int mi , int ma , int siz ){
        IsBST = b ;
        this->mi = mi ;
        this->ma = ma ;
        size = siz ;
    }
};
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
static int maxSize = 0 ;
info* GiveLargestBST(node* root ){
    if(root == NULL){
        return new info(true , INT_MAX , INT_MIN , 0);
    }

    // //ANOTHER BASE CASE
    // if(root == NULL)return NULL;
    // if(root->left == NULL && root->right == NULL)return new info(true , root->data , root->data , 1) ;

    info* leftVal = GiveLargestBST(root->left) ;
    info* rightVal = GiveLargestBST(root->right) ;
   
    bool curr = (leftVal->IsBST && rightVal->IsBST && root->data > leftVal->ma && root->data < rightVal->mi ) ? true : false ;
    int mi = min(root->data , min(leftVal->mi , rightVal->mi)) ;
    int ma = max(root->data , max(leftVal->ma , rightVal->ma)) ;
    int sz =  leftVal->size + rightVal->size + 1 ;
    if(curr) maxSize = max(sz , maxSize) ;
   
    return new info(curr , mi , ma , sz) ;
} 
int main(){
    node* root = new node(50) ;
    root->left = new node(30) ;
    root->left->left = new node(5) ;
    root->left->right = new node(20) ;
    root->right = new node(60) ;
    root->right->left = new node(45) ;
    root->right->right = new node(70) ;
    root->right->right->left = new node(65) ;
    root->right->right->right = new node(85) ;

    info* temp = GiveLargestBST(root) ;
    cout << maxSize << endl ;
}