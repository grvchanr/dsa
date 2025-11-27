#include <iostream>
using namespace std;
#define SIZE 5
int cq[SIZE], front=-1, rear=-1;
void enqueue(int x){
 if((rear+1)%SIZE==front) cout<<"Full\n";
 else{
 if(front==-1) front=0;
 rear=(rear+1)%SIZE;
 cq[rear]=x;
 }
}
void dequeue(){
 if(front==-1) cout<<"Empty\n";
 else if(front==rear) front=rear=-1;
 else front=(front+1)%SIZE;
}
