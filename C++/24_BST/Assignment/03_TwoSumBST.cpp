#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;
class node{
public:
    int data;
    node* left ;
    node* right ;
    node(int d){
        data = d;
        left = NULL ;
        right = NULL ;
    }
};
void Inordered(node* root , unordered_set<int> &s){
    if(root == NULL)return;
    Inordered(root->left , s) ;

    s.insert(root->data) ;

    Inordered(root->right ,s) ;
}
void getcombin(node* root ,int t ,unordered_set<int> s , vector<pair<int,int>> &ans ){
    if(root == NULL)return ;
    getcombin(root->left , t,s ,ans);

    if(s.count(t-root->data)){
        ans.push_back(make_pair(root->data , t-root->data)) ;
    }
    getcombin(root->right , t , s , ans) ;

}
int main(){
    node* root1 = new node(5) ;
    root1->left = new node(3) ;
    root1->left->left = new node(2);
    root1->left->right = new node(4) ;
    
    root1->right = new node(7) ;
    root1->right->right = new node(8) ;
    root1->right->left = new node(6) ;

    node* root2 = new node(10) ;
    root2->left = new node(6) ;
    root2->left->right = new node(8) ;
    root2->left->left = new node(3) ;
    root2->right = new node(15) ;
    root2->right->left = new node(11) ;
    root2->right->right = new node(18) ;

    vector<pair<int,int>> ans ;
    unordered_set<int> s;
    Inordered(root1 ,s) ;
     getcombin(root2 ,16 ,s ,ans);

     for(int i = 0 ; i < ans.size() ; i++){
        cout << ans[i].first << "," << ans[i].second << endl ;
     }
}