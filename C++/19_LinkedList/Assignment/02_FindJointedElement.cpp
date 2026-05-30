// Question 1 :Intersection of Two Linked Lists In a system there are two singly linked list.
// By some programming error,the end node of one of the linked lists got linked to the second list
//  ,forming aninverted Y - shaped list.Write a program to get the point where two linked lists
//   merge.`We have to find the intersection part in this system.cout


#include<iostream>
using namespace std;
class node{
    public:
    int val;
    node* next;
    node(int x){
        val = x ;
        next = NULL;
    }
};
class Linked{
    public:
    node* head ;
    node* tail;
    Linked(){
        head = NULL;
        tail = NULL;
    }
    void push_back(int x){
        node * temp = new node(x);
        if(head == NULL){
            head = tail= temp;
        }
        else{
            tail->next = temp;
            tail = temp ;
        }
    }
    node* top(){
        
        return  head;
    }
    void display(){
        node* temp = head ;
        while(temp){
            cout << temp->val << "  ";
            temp = temp->next;
        }
        cout << endl ;
    }
};
node* Find(node* left , node* right){
   node* r = right;
   while (r)
   {    node* l = left;
        while (l)
        {
            if(r == l){
               return r ;
            }
            l = l ->next ;
        }
        r = r->next ;
        
   }
   return NULL ;


}

int main(){
    Linked l1;
    l1.push_back(1);
    l1.push_back(2);
    l1.push_back(3);
    l1.push_back(4) ;

    Linked l2;
    l2.push_back(10);
    l2.push_back(9);
    l2.push_back(6);
    l2.push_back(5);
    
    l1.tail->next = l2.tail ;
    l2.push_back(7);
    l2.push_back(8) ;
    
    l1.display() ;
   node* ans= Find(l1.head , l2.head);

   cout << ans->val ;

}