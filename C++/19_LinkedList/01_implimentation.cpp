#include<iostream>
using namespace std;
class node
{public :
    int data;
    node*next ;

    node(int value){
        data = value ;
        next = NULL ;
    }
    ~node(){
        cout << "~node" << endl;
        if(next!=NULL){
            delete next ;
            next = NULL ;
        }
    }
};
class list{
    node* head;
    node* tail;
public :
    list(){
        head = NULL ;
        tail = NULL ;
    }
    ~list(){
        cout << "Destructor" << endl ;
        if(head!=NULL){
            delete head;
            head = NULL ;
        }
    }
    void Push_front(int val){
        node* newNode = new node(val);
        if(head== NULL){
            head = newNode;
            tail = newNode ;
        }
        else{
            newNode-> next = head;
            head = newNode ;

        }
    }
    void Push_back(int val){
        node* newNode = new node(val);
        if(head == NULL){
            head = tail = newNode ;
        }
        else{
            tail -> next = newNode;
            tail = newNode ;
        }
    }
    void Print(){
        node* temp = head ;
        while(temp!=NULL){
            cout << temp->data << "->" ;
            temp = temp->next ;
        }
        cout << "NULL" <<endl ;
    }
    void insert(int value , int position){
        node* temp = new node(value);
        node*prev = head ;
        int i = 1 ;
        while(i < position){
            prev = prev->next ;
            i++;
        }
        temp -> next = prev->next ;
        prev->next = temp ;
    }
    void Pop_front(){
        node* temp = head; 
        head = temp->next ;
        temp->next = NULL ;
    }
    void Pop_back(){
        node* temp = head ;
        while(temp->next != tail){
            temp = temp->next ;
        }
        temp->next = NULL;
        delete tail ;
        tail = temp ;
    }
    int Search(int value){
        node* temp = head ;
        int pos = 0 ;
        while(temp->data != value){
            if(temp == NULL) return -1 ;
            temp = temp->next ;
            pos++;
        }
        return pos ;

    }
    int SearchRec(node* temp,int value,int pos){
        if(temp==NULL) return -1;
        if(temp->data == value) return pos;
        else{
            return SearchRec(temp->next,value,pos+1);
        }
        
    }
    int helper(int value){
        node* temp = head;
       return SearchRec(temp,value,0) ;
    }
    void Reverse(){
        node * curr = head;
        node * prev = NULL ;
        node * nxt ;
        while(curr!= NULL){
            nxt = curr->next ;
            curr->next = prev;
            prev = curr;
            curr = nxt ;
        } 
        head = prev;
    }
    void FindRemoveFromEnd(int n){
        int size = 0;
        node*temp = head;
        while (temp!=NULL)
        {   
            temp = temp->next ;
            size++;
        }
        // cout << size ;
        int po = size - n - 1;
        int i = 0;
        node * t = head;
        while (i!=po)
        {
            t = t->next ;
            i++ ;

        }
        t->next = t->next->next ;
    }
};
int main(){
    list l;
    l.Push_front(3);
    l.Push_front(2);
    l.Push_front(1);
    l.Push_back(4);
    l.Push_back(5) ;
    l.Print();
    
   l.FindRemoveFromEnd(2);
   l.Print();
}

