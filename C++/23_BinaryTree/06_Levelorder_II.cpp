#include <iostream>
#include <vector>
#include <queue>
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
static int idx = -1;
node *BuildTree(vector<int> &pre)
{
    idx++;
    if (pre[idx] == -1)
        return NULL;

    node *currNode = new node(pre[idx]);
    currNode->left = BuildTree(pre);
    currNode->right = BuildTree(pre);
    return currNode;
}
void Levelorder(node *root)
{
    if (root == NULL)
        return;

    queue<node *> q;
    q.push(root);
    q.push(NULL);
    while (!q.empty())
    {
        node *curr = q.front();

        q.pop();
        if (curr == NULL)
        {
            if (q.empty())
                break;
            q.push(NULL);
            cout << endl ;
        }
        else
        {   cout << curr->data  << "  " ;
            if (curr->left != NULL)
            {
                q.push(curr->left);
            }
            if (curr->right != NULL)
            {
                q.push(curr->right);
            }
        }
    }
}
int main()
{
    vector<int> pre = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    node *root = BuildTree(pre);
    Levelorder(root);
}