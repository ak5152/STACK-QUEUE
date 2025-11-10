// #include<iostream>
// #include<stack>
// using namespace std;
// int main(){
//     stack<int>s;
//     s.push(1);
//     s.push(2);
//     s.push(3);
//     s.push(4);
//     s.push(5);
//     cout<<s.size()<<endl;
//     cout<<s.top()<<endl;
//     s.pop();
//     cout<<s.top();

// }

// #include<iostream>
// #include<stack>
// #include<limits.h>
// using namespace std;

// bool checkSorted(stack<int> &s,int &x){
//     if(s.empty()==true) return true;
//     int y=s.top();
//     s.pop();

//     if(x>y) {
//         x=y;
//         return checkSorted(s,x);
//     }
//     else{
//         return false;
//     }

//     s.push(y);
// }

// int main(){
//     stack<int>s;
//     s.push(10);
//     s.push(20);
//     s.push(30);
//     s.push(40);
//     s.push(50);
//     int x=INT_MAX;
//     bool ans=checkSorted(s,x);
//     cout<<ans;
// }

// #include<iostream>
// #include<stack>
// using namespace std;

// void insertAt(stack<int> &s,int val){
    
    
//     if(s.empty() ||val<s.top()){
//         s.push(val);
//         return;
//     }
//     int tope=s.top();
//     s.pop();

//     insertAt(s,val);
    
//     //backtracking
//     s.push(tope);
// }

// void print(stack<int> &s){
//     while(!s.empty()){
//         cout<<s.top()<<endl;
//         s.pop();
//     }
// }

// int main(){
//     stack<int>s;
//     s.push(7);
//     s.push(6);
//     s.push(4);
//     s.push(3);
//     s.push(2);
//     s.push(1);

//     insertAt(s,5);
//     print(s);
// }

//CLASS 3=>TO FIND THE SECOND SMALLEST OF A NUMBER STORED IN AN ARRAY

// #include<iostream>
// #include<algorithm>
// #include<vector>
// #include<stack>
// using namespace std;

// void find(vector<int>&v,stack<int>&s,vector<int>&ans){
//     int n=v.size();
//     for(int i=n-1;i>=0;i--){
//         int e=v[i];

//         while(e<=s.top()){
//             s.pop();
//         }
//          ans.push_back(s.top());
//          s.push(e);
//     }
// }

// int main(){
//     vector<int>v;
//     v.push_back(8);
//     v.push_back(4);
//     v.push_back(6);
//     v.push_back(2);
//     v.push_back(3);

//     vector<int>ans;
//     stack<int>s;
//     s.push(-1);
//     find(v,s,ans);
//     reverse(ans.begin(),ans.end());

//     for(int i=0;i<ans.size();i++){
//         cout<<ans[i]<<" ";
//     }
// }

//finding previous smaller element
// #include<iostream>
// #include<algorithm>
// #include<vector>
// #include<stack>
// using namespace std;

// void find(vector<int>&v,stack<int>&s,vector<int>&ans){
//     int n=v.size();
//     for(int i=0;i<n;i++){
//         int e=v[i];

//         while(e<=s.top()){
//             s.pop();
//         }
//          ans.push_back(s.top());
//          s.push(e);
//     }
// }

// int main(){
//     vector<int>v;
//     v.push_back(7);
//     v.push_back(5);
//     v.push_back(4);
//     v.push_back(10);
//     v.push_back(3);
//     v.push_back(11);

//     vector<int>ans;
//     stack<int>s;
//     s.push(-1);
//     find(v,s,ans);
    

//     for(int i=0;i<ans.size();i++){
//         cout<<ans[i]<<" ";
//     }
// }


//insert 2 at bottom of a stack
#include<iostream>
#include<stack>
using namespace std;

void insertAtBottom(stack<int> &s,int &a){
   if(s.empty()){
    s.push(a);
    return;
   }

   int tope=s.top();
   s.pop();

   insertAtBottom(s,a);

   //backtracking;
   s.push(tope);
}

int main(){
    stack<int>s;
    s.push(3);
    s.push(4);
    s.push(5);
    s.push(6);
    s.push(7);
    int a=2;
    insertAtBottom(s,a);

    while(!s.empty()){
        int t=s.top();
        cout<<t<<" ";
        s.pop();
    }

    return 0;
}