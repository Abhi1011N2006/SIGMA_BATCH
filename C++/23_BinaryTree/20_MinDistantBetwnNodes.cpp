#include<iostream>
#include<vector>
using namespace std;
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
static int idx = -1 ;
node* BuildTree(vector<int> &pre){
    idx++;
    if(pre[idx] == -1)return NULL;

    node* curr = new node(pre[idx]);
    curr->left = BuildTree(pre) ;
    curr->right = BuildTree(pre) ;

    return curr ;
}
node* LCA(node* root , int n1,int n2){
    if(root == NULL)return NULL ;

    if(root->data == n1 || root->data == n2){
        return root ;
    }

    node* left = LCA(root->left , n1 , n2);
    node* right = LCA(root->right , n1 , n2);

    if(left == NULL && right == NULL)return NULL;
    else if(left != NULL && right == NULL) return left;
    else if(left == NULL && right != NULL) return right ;
    else return root ;

}
int Dis(node* root , int n , int d){
    if(root == NULL) return -1 ;
    if(root->data == n)return d;
    
   d = d+1 ;
   int l =  Dis(root->left , n , d );
   if(l== -1){
       return  Dis(root->right , n , d) ;
   }
    return l ;

}
int main(){
    vector<int> pre = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1} ;
    node* root = BuildTree(pre) ;
    node* ance = LCA(root , 4,6) ;
    cout << ance->data << endl ;
    int left = Dis(ance , 4 , 0);
    int right = Dis(ance , 6 , 0);
    cout << left + right << endl ;

}