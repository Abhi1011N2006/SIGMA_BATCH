#include<iostream>
#include<vector>
using namespace std;
class node{
public:
    int data ;
    node* left;
    node* right ;
    node(int d){
        data = d;
        left = NULL;
        right = NULL;
    }
};
node* Insert(node* root ,int val){
    if(root == NULL){
        root = new node(val) ;
        return root ;
    }

    if(root->data > val){
        root->left = Insert(root->left , val);
    }
    else{
        root->right = Insert(root->right , val);
    }
    return root ;

}
node* BuildTree(vector<int> arr){
    node* root = NULL;
    for(int i = 0 ; i < arr.size() ; i++){
        root = Insert(root , arr[i]);
    }
    return root ;
}
void Inorder(node* root){
    if(root == NULL)return ;

    Inorder(root->left) ;
    cout << root->data << endl ;
    Inorder(root->right) ;
}
void print(vector<int> arr){
    for(int i = 0 ; i <arr.size() ;i++){
        cout << arr[i] << "->"  ;
    }
    cout << endl ;
}
void GivePath(node* root , vector<int> &path){
    if(root == NULL)return ;
    if(root->left == NULL && root->right == NULL){
        path.push_back(root->data) ;
        print(path) ;
        path.pop_back();
        return;
    }
    path.push_back(root->data) ;
    GivePath(root->left , path);
    GivePath(root->right , path) ;

    path.pop_back() ;

}
int main(){
    vector<int> arr ={8, 5, 3, 1, 4, 6, 10, 11, 14};
    node* root = BuildTree(arr);
    // Inorder(root) ;
    vector<int> path ;
    GivePath(root , path) ;
}