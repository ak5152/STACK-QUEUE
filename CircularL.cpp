#include<iostream>
using namespace std;
class CQueue1{
    private:
    int *arr;
    int n;
    int f;
    int r;
    public:
    CQueue1(int size){
        arr=new int[size];
        this->n=size;
        f=-1;
        r=-1;
    }
    void push(int val){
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
    void pop(){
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
    int getSize(){
        if(f==-1 && r==-1) return 0;
        else{
            return abs(r-f)+1;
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
    CQueue1 cq(5);
    cq.push(1);
    cq.push(2);
    cq.push(3);
    cq.push(4);
    cq.push(5);
    cq.print();
    cq.pop();
    cq.print();
    cq.push(6);
    cq.print();
    cq.pop();
    cq.pop();
    cq.print();
}