#include<iostream>
#include<queue>
using namespace std;

void reversek(queue<int> &q,int x){
    if(x==0) return;

    int f=q.front();
    q.pop();
    
    reversek(q,x-1);

    //backtracking
    q.push(f);
}


void reverse(queue<int> &q,int &k,int& l){
    if(q.empty()) return;

    
     if(k<=l){
        // Step 1: Reverse first k elements
        
        reversek(q,k);

        // Step 2: Move those k reversed elements to the back
        

        // Step 3: Recurse on remaining part
        reverse(q,k,l-k);
    }
    //yaha aa age matlab ya to queue empty ho gae ya to element in queue is less than k bach gae hai;
    else{
        return;
    }
}

int main(){
    queue<int>q;
    int k=3;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    q.push(6);
    int l=q.size();
    reverse(q,k,l);

    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
}