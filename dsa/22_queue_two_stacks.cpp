#include <iostream>
#include <stack>
using namespace std;
stack<int> s1, s2;
void enqueue(int x){
 s1.push(x);
}
int dequeue(){
 if(s2.empty()){
 while(!s1.empty()){
 s2.push(s1.top());
 s1.pop();
 }
 }
 int x=s2.top();
 s2.pop();
 return x;
}
int main(){
 enqueue(10);
 enqueue(20);
 cout<<dequeue();
}
