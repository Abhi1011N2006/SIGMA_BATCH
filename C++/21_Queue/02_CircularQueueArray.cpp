#include<iostream>
using namespace std;
class Queue{
    int* arr ;
    int f , r;
    int capacity;
    int currSize;
public: 
    Queue(int size){
        capacity = size;
        arr = new int(size);
        f = 0;
        r = -1 ;
        currSize = 0;
    }
    void enqueue(int val){
        if(currSize == capacity){
            cout << "queue is full" << endl;
        }
        r = (r+1)%capacity ;
        arr[r] = val;
        currSize++;
    }
    void dequeue(){
        if(currSize == 0) {
            cout<< "Queue is Empty"<<endl;

        }
        f = (f+1)%capacity ;
        currSize--;
    }
    int front(){
        if(currSize == 0){
            cout << "Queue is Empty" << endl;
            return -1;
        }
        return arr[f];
    }
    

};
int main(){
    Queue q(4);
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.enqueue(4);

    cout << q.front() << endl;
    q.dequeue();
    cout << q.front() << endl;


}