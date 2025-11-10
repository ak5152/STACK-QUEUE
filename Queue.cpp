//finding reverse of queue using recursion method
// #include<iostream>
// #include<queue>
// using namespace std;

// void reverseQueue(queue<int> &p){
//     //base case
//     if(p.empty()) return;

//     // 1 case mai solve karunga
//     int frontE=p.front();
//     p.pop();

//     //baki ka recursion solve karega
//     reverseQueue(p);

//     //backtracking
//     p.push(frontE);
// }

// int main(){
//     queue<int>p;
//     p.push(1);
//     p.push(2);
//     p.push(3);
//     p.push(4);
//     p.push(5);
//     p.push(6);

    
//     reverseQueue(p);

//     while(!p.empty()){
//         cout<<p.front()<<" ";
//         p.pop();
//     }
// }


#include<iostream>
#include<queue>
using namespace std;

void reverseInk(queue<int> &q,int &k,int &pos){
    int n=q.size();
    if(k>=n) return;
    else{
        
            //base case
            if(pos==k) return;

            //1 case mai solve karunga
            int frontElement=q.front();
            q.pop();
             reverseInk(q,k,pos+1);

            //backtracking
            q.push(frontElement);
        
    }
    //naki recursion solve karega
    pos=0;
    reverseInk(q,k,pos);
}

int main(){
    queue<int>q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    q.push(6);
    q.push(7);
    q.push(8);
    q.push(9);
    q.push(10);
    q.push(11);
    q.push(12);
    q.push(13);
    q.push(14);
    
    int pos=0;
    int k;
    cout<<"enter the value of k="<<endl;
    cin>>k;

    reverseInk(q,k,pos);
}