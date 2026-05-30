#include<iostream>
using namespace std;
class node{
public:
    int val ;
    node* next;
    node(int x){
        val = x ;
        next = NULL ;
    }
};
class linked{
public:
    node* head;
    node* tail;
    linked(){
        head = NULL;
        tail = NULL;
    }
    void push_back(int x){
        node* temp = new node(x);
        if(head == NULL){
            head = tail = temp ;
            return;
        }
        tail->next = temp;
        tail = temp ;
    }
    void display(){
        node*temp = head;
        while(temp!=NULL){
            cout << temp->val << "->" ;
            temp = temp->next;
        }
        cout << "NULL" << endl ;
    }
    node* split(node*head){
        node* slow = head;
        node*fast = head ;
        node* prev = NULL ;
        while(fast && fast->next){
            prev= slow;
            slow = slow->next;
            fast = fast ->next->next ;
        }
        if(prev != NULL){
             prev->next = NULL;
        }
       
        return slow ;
        
    }
    node* sort(node*left , node*right){
        linked ans;
        node*i=left ;
        node*j = right ;
       while(i != NULL && j != NULL){
            if(i->val <= j->val){
                ans.push_back(i->val);
                i=i->next ;
            }
            else{
                 ans.push_back(j->val) ;
                 j=j->next ;
            }
           
        }
        while(i!=NULL){
            ans.push_back(i->val);
            i=i->next ;
        }
        while(j!=NULL){
            ans.push_back(j->val) ;
            j=j->next ;
        }
        return ans.head ;
    }
   node* Merge(node* head){
        if(head == NULL || head->next == NULL){
            return head;
        }
        node*rightHead = split(head);
       node* left = Merge(head);
       node* right =  Merge(rightHead);

       return sort(left , right);
    }

};

int main(){
    linked l;
    l.push_back(5);
    l.push_back(4);
    l.push_back(3);
    l.push_back(2);
    l.push_back(1);
    l.display() ;
    l.head = l.Merge(l.head) ;
    l.display() ;
    
}