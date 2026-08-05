#include<iostream>
#include<vector>
using namespace std;
class node{
    public:
    int data ;
    node* left ;
    node* right ;
    node(int d){
        data = d ;
        left = NULL;
        right = NULL; 
    }
};
int GiveSum(node* root ,int low , int high){
    if(root == NULL)return 0 ;
    if(root->data >= low && root->data <= high ){
        return root->data + GiveSum(root->left , low, high) + GiveSum(root->right , low , high) ;
    }
    return GiveSum(root->left , low, high) + GiveSum(root->right , low , high) ;

}
int main(){
    node* root = new node(10) ;
    root->left = new node(5) ;
    root->left->left = new node(3) ;
    root->left->right = new node(7) ;

    root->right = new node(15) ;
    root->right->right = new node(18) ;
    cout << GiveSum(root , 7 ,15) ;
}