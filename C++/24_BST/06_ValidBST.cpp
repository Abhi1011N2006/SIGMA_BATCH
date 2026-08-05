#include<iostream>
#include<vector>
using namespace std;
class node{
public:
    int data ;
    node* left;
    node* right;
    node(int d){
        data = d;
        left = NULL;
        right = NULL;
    }
};

static int idx = -1;
node* BuildTree(vector<int> arr){
    idx++;
    if(arr[idx] == -1)return NULL;

    node* curr = new node(arr[idx]) ;
    curr->left = BuildTree(arr) ;
    curr->right = BuildTree(arr) ;
    return curr ;
}
void Inorder(node* root){
    if(root == NULL)return;

    Inorder(root->left) ;
    cout << root->data << endl ;
    Inorder(root->right) ;
}
// bool validBST(node* root , node* min, node* max){
//     if(root == NULL)return true;

//     if(min != NULL && root->data < min->data){
//         return false;
//     }
//     if(max != NULL && root->data > max->data){
//         return false;
//     }

//     return validBST(root->left , min , root) &&
//             validBST(root->right , root , max) ;
// }

void validBST(node* root  , node* &prev , bool &ans){
    if(root == NULL)return ;

    validBST(root->left , prev , ans) ;
    if(prev != NULL && prev->data > root->data){
        ans = false ;
    }
    prev = root ;
    validBST(root->right , prev , ans) ;
}

int main(){
     vector<int> arr ={3,2,1,-1,-1,4,-1,-1,5,-1,-1};
    node* root = BuildTree(arr);
    // Inorder(root) ;
    bool ans = true ;
    node* prev = NULL ;
   validBST(root , prev ,ans)   ; 
   cout << ans ;
    
}