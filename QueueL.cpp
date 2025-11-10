#include<iostream>
using namespace std;
class Queue1{
    private:
    int *arr;
    int n;
    int f;
    int r;
    public:
    Queue1(int size){
        arr=new int[size];
        this->n=size;
        f=-1;
        r=-1;
    }
    void push(int val){
        //case1->overflow;
        if(r==n-1){
            cout<<"overflow"<<endl;
        }
        //case2->first element
        else if(f==-1 && r==-1){
            r++;
            arr[r]=val;
            f++;
        }
        //case3->normal push
        else{
            r++;
            arr[r]=val;
        }
    }

    void pop(){
        //case1->underflow
        if(f==-1 && r==-1){
            cout<<"underflow"<<endl;
        }
        //case2->single element
        else if(f==r){
            arr[f]=-1;
            r=-1;
            f=-1;
        }
        //case3->normal pop
        else{
            arr[f]=-1;
            f++;
        }
    }
    int getFront(){
        //case1->jab queue empty ho
        if(f==-1){
            cout<<"empty queue"<<endl;
        }
        else{
            return arr[f];
        }
    }
    int getRear(){
        if(r==-1) cout<<"empty queue"<<endl;
        else{
          cout<<arr[r]<<endl;
        }
    }
    int  getSize(){
        //case1->jab queue empty ho
        if(f==-1 && r==-1) return 0;
        else{
            return r-f+1;
        }
    }
    bool isEmpty(){
        if(f==-1 && r==-1) return true;
        else{
            return false;
        }
    }
    void print(){
        for(int i=0;i<n;i++){
          cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

};


int main(){
    Queue1 q(5);
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);

    q.pop();
    q.print();
    cout<<q.getFront()<<endl;
    cout<<q.getRear()<<endl;


    
}