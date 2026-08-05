#include<iostream>
#include<vector>
using namespace std;
class node{
    public:
    int data;
    node*left;
    node*right;
    node(int d){
        data = d;
        left = NULL;
        right = NULL;
    }
};
static int idx = -1;
node* BuildTree(vector<int> pre){
    idx++;
    if(pre[idx]==-1)return NULL;

    node*curr = new node(pre[idx]) ;
    curr->left = BuildTree(pre) ;
    curr->right = BuildTree(pre) ;

    return curr ;
}
pair<int,int> Diameter(node*root){
    if(root == NULL)return {0,0} ;

    pair<int,int> left = Diameter(root->left) ;
    pair<int,int> right = Diameter(root->right) ;

    int currDi = left.first + right.first + 1 ;
    int FinalDi = max(currDi ,max(left.first , right.first)) ;
    int finalHt = max(left.first,right.first) +1 ;
    return {finalHt,FinalDi} ;
}
int main(){
    vector<int> pre = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    node *root = BuildTree(pre);
    cout << Diameter(root).first << " : " << Diameter(root).second ;
}