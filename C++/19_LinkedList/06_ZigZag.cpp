#include<iostream>
using namespace std;
class node{
public:
    int val;
    node* next;
    node(int x){
        val = x;
        next = NULL ;
    }
};
class Linked{
public:
    node*head ; 
    node*tail;
    Linked(){
        head = NULL;
        tail = NULL ;
    }
    void push_back(int x){
        node*temp = new node(x) ;
        if(head == NULL){
            head = tail = temp;
            return;
        }
        tail->next = temp;
        tail = temp ;
    }
    void display(){
        node*temp = head;
        while(temp!=NULL){
            cout << temp->val << "->" ;
            temp = temp->next ;
        }
        cout << "NULL" << endl ;
    }
    node* Reverse(node* curr){
        node * prev = NULL;
        node* nxt = NULL;
        while(curr!=NULL){
            nxt = curr->next ;
            curr->next = prev;
            prev = curr;
            curr = nxt;
        }
        return prev ;
    }
    void zigZag(){
        if(head == NULL || head->next == NULL)return ;
        node* prev=NULL;
        node* slow = head;
        node*fast = head;
        node*left = head;
        while(fast && fast->next){
            prev = slow ;
            slow = slow->next;
            fast = fast->next->next;
        }
        if(prev!=NULL){
            prev->next = NULL ;
        }
        
        node*right = Reverse(slow);
        node* leftnxt = NULL;
        node*rightnxt = NULL ;
        while(right!=NULL&& left!=NULL){
             leftnxt = left->next;
             rightnxt= right->next ;
             
            left->next = right;

            if(leftnxt==NULL)break;

           right->next = leftnxt ;
           left = leftnxt;
           right = rightnxt;

             
            
           

        }
    }
};
int main(){
    Linked l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);
    l.push_back(4);
    l.push_back(5);
    l.display() ;
    l.zigZag();
    l.display();
}