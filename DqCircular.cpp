#include<iostream>
using namespace std;
class Dcqueue1{
    private:
    int *arr;
    int n;
    int f;
    int r;
    public:
    Dcqueue1(int size){
        arr=new int[size];
        this->n=size;
        f=-1;
        r=-1;
    }

    void pushFront(int val){
        //case1->overflow
        if((f==0 && r==n-1) || (f==r+1)) cout<<"Overflow"<<endl;
        //case2->push 1st element
        else if(f==-1 && r==-1){
            f++;
            r++;
            arr[r]=val;
        }
        //case3->circle
        else if(f==0 && r!=n-1){
            f=n-1;
            arr[f]=val;
        }
        //case4->normal case
        else{
            f--;
            arr[f]=val;
        }
    }
    void popFront(){
        //case1-> uderflow
        if(r==-1) cout<<"Underflow"<<endl;
        //case2-> SIngle element
        else if(f==r){
            arr[r]=-1;
            r=-1;
            f=-1;
        }
        //case3-> circular maintain
        else if(f==n-1){
            arr[f]=-1;
            f=0;
        }
        //case4->normal case
        else{
            arr[f]=-1;
            f++;
        }
    }
    void pushRear(int val){
        //case1->overflow
        if((f==0 && r==n-1) || (f==r+1)) cout<<"Overflow"<<endl;
        //case2->1st push
        else if(f==-1 && r==-1){
            r++;
            f++;
            arr[r]=val;
        }
        //case3->maintain circular 
        else if(r==n-1 && f!=0){
            r=0;
            arr[r]=val;
        }
        //case4->normal case
        else{
            r++;
            arr[r]=val;
        }
    }
    void popRear(){
       //case1->underflow
       if(r==-1) cout<<"Overflow"<<endl;
       //case2->single element
       else if(f==r){
        arr[r]=-1;
        r=-1;
        f=-1;
       }
       //case3->circle
       else if(r==0){
        arr[r]=-1;
        r=n-1;
       }
       //case4->normal
       else{
        arr[r]=-1;
        r--;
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
    Dcqueue1 cdq(5);

    cdq.pushRear(1);
    cdq.pushRear(2);
    cdq.pushRear(3);
    cdq.pushRear(4);
    cdq.pushRear(5);
    cdq.print();
    cdq.popFront();
    cdq.print();
    cdq.popRear();
    cdq.print();
    cdq.pushFront(6);
    cdq.print();
    cdq.pushFront(7);
    cdq.print();

}