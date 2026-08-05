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
        right = NULL;
    }
};
void Inorder(vector<int> &arr , node* root){
    if(root == NULL)return ;

    Inorder(arr,root->left) ;
    arr.push_back(root->data) ;
    Inorder(arr , root->right) ;
}
vector<int> MergeArray(vector<int> first , vector<int> second){
    vector<int> ans ;
    int i = 0 , j = 0 ;
    while(i < first.size() && j < second.size()){
        if(first[i] < second[j]){
            ans.push_back(first[i]) ;
            i++ ;
        }
        else{
            ans.push_back(second[j]) ;
            j++ ;
        }
    }

    while(i < first.size()){
        ans.push_back(first[i]);
        i++ ;
    }
    while(j < second.size()){
        ans.push_back(second[j]) ;
        j++ ;
    }
    return ans ;
}
node* ArrayToBST(vector<int> &arr, int  str , int end){
    node* root = NULL;
    if(str > end)return NULL;

    int mid = str + (end - str)/2 ;
    root = new node(arr[mid]) ;
    root->left = ArrayToBST(arr , str , mid-1) ;
    root->right = ArrayToBST(arr , mid+1 , end) ;
    return root ;

}
void Preorder(node* root){
    if(root == NULL)return ;

    cout << root->data << endl;
     Preorder(root->left) ;
     Preorder(root->right) ;

}
int main(){
    node* root = new node(2) ;
    root->left = new node(1) ;
    root->right = new node(4) ;

    node* anotherNode = new node(9) ;
    anotherNode->left = new node(3) ;
    anotherNode->right = new node(12) ;

    vector<int> first ;
    vector<int> second ;
    Inorder(first , root) ;
    Inorder(second,anotherNode) ;

    vector<int> ans = MergeArray(first , second) ;
    // for(int i = 0 ; i < ans.size() ; i++){
    //     cout << ans[i] <<endl ;
    // }
    node* temp = ArrayToBST(ans, 0 , ans.size()-1) ;
    Preorder(temp) ;
}