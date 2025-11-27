#include <iostream>
using namespace std;
#define SIZE 5
int q[SIZE], front=-1, rear=-1;
void insertQ(int x){
 if((rear+1)%SIZE==front) cout<<"Overflow\n";
 else{
 if(front==-1) front=0;
 rear = (rear+1)%SIZE;
 q[rear]=x;
 }
}
void deleteQ(){
 if(front==-1) cout<<"Underflow\n";
 else if(front==rear) front=rear=-1;
 else front = (front+1)%SIZE;
}
