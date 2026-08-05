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
node* Insert(node* root , int val){
    if(root == NULL){
        root = new node(val);
        return root ;
    }
    if(root ->data >val){
        root->left = Insert(root->left,val);
    }
    else if(root->data < val){
        root->right = Insert(root->right , val) ;
    }
    
    return root ;
}
node* BuildTree(vector<int> arr){
    node* root = NULL;
    for(int i = 0 ; i < arr.size() ; i++){
        root = Insert(root , arr[i]) ;
    }
    return root ;
}
void Inorder(node* root){
    if(root == NULL){
        return  ;
    }

    Inorder(root->left) ;
    cout << root->data << endl ;
    Inorder(root->right) ;
}
node* getSuccesor(node* root ){
    while(root->left != NULL){
        root = root->left ;
    }
    return root ;
}
node* del(node* root , int val){
    if(root == NULL)return NULL;

    if(root->data > val){
        root->left = del(root->left , val);
    }
    else if(root->data < val){
        root->right = del(root->right , val);
    }

    else{
        if(root->left == NULL && root->right == NULL){
            delete root;
            return NULL;
        }
        else if(root->left == NULL){
            return root->right;
        }
        else if(root->right == NULL){
            return root->left;
        }

        node* IS = getSuccesor(root->right) ;
        root->data = IS->data ;
        root->right = del(root->right , IS->data) ;
        return root;
    }
    return root ;
}
int main(){
    vector<int> arr = {5,1,3,4,2,7} ;
    node* root = BuildTree(arr);
    Inorder(root) ;
     root = del(root,5) ;
    Inorder(root) ;
}