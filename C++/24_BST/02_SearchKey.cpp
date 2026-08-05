#include<iostream>
#include<vector>
using namespace std;
class node{
public:
    int data;
    node* left ;
    node* right ;
    node(int d){
        data = d;
        left = NULL;
        right = NULL;
    }
};
bool Sear(node* root, int val){
    if(root == NULL){
        return false;
    }

    if(root->data == val)return true;
    else if(root->data > val){
       return  Sear(root->left , val) ;
    }
    else{
       return Sear(root->right , val) ;
    }
}
node* Insert(node* root,int val){
    if(root == NULL){
        root = new node(val);
        return root;
    }

    if(root->data > val){
        root->left = Insert(root->left , val);
    }
    else{
        root->right = Insert(root->right , val);

    }
    return root ;
}
node* BuildTree(vector<int> arr ){
    node* root = NULL;
    for(int i = 0 ; i< arr.size() ; i++){
        root = Insert(root , arr[i]);
    }
    return root ;
}
int main(){
    vector<int> arr = {5,1,3,4,2,7} ;
    node* root = BuildTree(arr);
    cout << Sear(root ,6) ;

}