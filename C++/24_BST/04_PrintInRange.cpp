#include <iostream>
#include <vector>
using namespace std;
class node
{
public:
    int data;
    node *left;
    node *right;
    node(int d)
    {
        data = d;
        left = NULL;
        right = NULL;
    }
};
node *Insert(node *root, int val)
{
    if (root == NULL)
    {
        root = new node(val);
        return root;
    }

    if (root->data > val)
    {
        root->left = Insert(root->left, val);
    }
    else if (root->data < val)
    {
        root->right = Insert(root->right, val);
    }
    return root;
}
node *BuildTree(vector<int> arr)
{
    node *root = NULL;
    for (int i = 0; i < arr.size(); i++)
    {
        root = Insert(root, arr[i]);
    }
    return root;
}
void Inorder(node *root)
{
    if (root == NULL)
        return;

    Inorder(root->left);
    cout << root->data << endl;
    Inorder(root->right);
}
void PrintInRange(node* root,int str , int end){
    if(root == NULL) return ;

    if(root->data >= str && root->data <= end){
        PrintInRange(root->left ,str,end) ;
        cout << root->data << endl ;
        PrintInRange(root->right , str, end);
    }
    else if(root->data < str){
        PrintInRange(root->right , str ,end);
    }
    else if(root->data > end){
        PrintInRange(root->left , str, end) ;
    }

}
int main()
{
    vector<int> arr = {8, 5, 3, 1, 4, 6, 10, 11, 14};
    node *root = BuildTree(arr);
    Inorder(root);
    cout << "*****************************************************************" << endl ;
    PrintInRange(root , 5 , 12) ;
}