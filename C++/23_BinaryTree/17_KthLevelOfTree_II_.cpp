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
static int idx = -1;
node* BuildTree(vector<int> &pre){
    idx++;
    if(pre[idx] == -1)return NULL ;

    node* curr = new node(pre[idx]) ;
    curr -> left = BuildTree(pre) ;
    curr->right = BuildTree(pre) ;
    return curr ;
}
void GiveKthLevel(node* root , int currLe , int k ){
    if(root == NULL)return;

    if(currLe == k){
        cout << root->data << endl ;
        return ;
    }

    GiveKthLevel(root->left , currLe+1 , k);
    GiveKthLevel(root->right , currLe+1 , k) ;


}
int main(){
    vector<int> pre = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    node *root = BuildTree(pre);
    GiveKthLevel(root , 1 , 3) ;
}