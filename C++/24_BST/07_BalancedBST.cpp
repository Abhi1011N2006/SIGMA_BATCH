#include<iostream>
#include<vector>
using namespace std;
class node{
    public :
        int data ;
        node* left;
        node* right ;
        node(int d){
            data = d;
            left = NULL;
            right = NULL ;
        }
};
node* BuildTree(vector<int> &arr , int str , int end){
    if(str> end) return NULL ;
    int mid = str + (end - str)/2 ;

    node* root = new node(arr[mid]);
    
    root->left = BuildTree(arr , str , mid-1);
    root->right = BuildTree(arr  , mid+1 , end) ;

    return root ;
}
void Preorder(node* root){
    if(root == NULL)return ;


    Preorder(root->left) ;
    cout << root->data << endl ;
    Preorder(root->right) ;
}

int main(){
    vector<int> arr = {3,4,5,6,7,8,9};
    node* root = BuildTree(arr,0 , arr.size()-1) ;

    Preorder(root) ;
  
}