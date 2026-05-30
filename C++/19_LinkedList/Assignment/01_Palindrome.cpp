#include<iostream>
using namespace std;
struct node
{
public:
    int val;
    node* next;
    node(int x){
        val = x ;
        next = NULL ;
    }
};
class ll{
public:
    node* head;
    node* tail;
    ll(){
        head = NULL;
        tail = NULL ;
    }
    void push_back(int x){
        node * temp = new node(x);
        if(head == NULL){
            head = tail = temp ;
            return ;
        }
        tail->next = temp;
        tail = temp ;
    }
    void display(){
        node* temp = head;
        while(temp!=NULL){
            cout << temp->val << "->" ;
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};
node* reverse(node*curr){
    node*prev = NULL;
    node*nxt ;
    while(curr){
         nxt = curr ->next;
        curr->next = prev ;
        prev = curr;
        curr = nxt ;
    }
    return prev ;

}
bool Ispalindrome(node*head){
    node*slow = head;
    node* fast = head;

    while(fast && fast->next){
        slow = slow->next;
        fast = fast->next->next ;
    }
    node* anotherHead =  reverse(slow);
    while(anotherHead){
        if(head->val != anotherHead->val){
            cout << "Not Palindrome" << endl; 
            return false;}
        anotherHead= anotherHead->next;
        head = head->next ;
    }
    cout << "Palindrome" <<endl ;
    return true ;
}


int main(){
    ll l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3) ;
    l.push_back(4) ;
    l.push_back(2);
    l.push_back(1);
    l.display();
    Ispalindrome(l.head);

}