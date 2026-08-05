// We have a binary search tree and a target no
// de K.The task is to find the node with minimum absolute difference with given target value K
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
            left = NULL ;
            right = NULL ;
        }
};
node* GiveAbsDiff(node* root ,int target , node* ans){
    if(root == NULL) return ans; 

    if(abs(ans->data-target) > abs(root->data - target)){
        ans = root ;  
    }
    if(abs(ans->data - target) < abs(root->data - target)){
        return ans ;
    }
    if(root->data < target){
        return GiveAbsDiff(root->right , target , ans) ;
    }
    else if(root->data > target){
        return GiveAbsDiff(root->left ,target ,ans) ;
    }
    return ans ;
    
  
}
int main(){
    node* root = new node(8) ;
    root->left = new node(5) ;
    root->left->left = new node(3) ;
    root->left->right = new node(6) ;

    root->right = new node(11) ;
    root->right->right = new node(20) ;
    int target = 15 ;
   node* temp =  GiveAbsDiff(root ,  target , root) ;
   cout << temp->data << endl ;

}