#include<iostream>
using namespace std;
class DeQueue1{
    private:
    int *arr;
    int n;
    int f;
    int r;
    public:
    DeQueue1(int size){
        arr=new int[size];
        this->n=size;
        f=-1;
        r=-1;
    }
    void pushFront(int val){
       //case1->overflow
       if(f==0) cout<<"Overflow"<<endl;
       //case2->pahla element push kar rahe ho
       else if(f==-1 && r==-1){
        r++;
        f++;
        arr[r]=val;
       }
       else{
        f--;
        arr[f]=val;
       }
    }
    void pushRear(int val){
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
    void popFront(){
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
    void popRear(){
       //case1->underflow
       if(r==-1) cout<<"Underflow"<<endl;
       //case2->single element bacha ho
       else if(f==r){
         arr[r]=-1;
         r=-1;
         f=-1;
       }
       //case3->normal
       else{
        arr[r]=-1;
        r--;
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
    void print(){
        for(int i=0;i<n;i++){
          cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};

int main(){
    DeQueue1 d(5);
    d.pushFront(1);
    d.print();

    d.pushRear(2);
    d.pushRear(4);
    d.print();
    d.popFront();
    d.print();
    d.pushRear(5);
    d.pushRear(6);
    d.print();
    d.popRear();
    d.print();
}