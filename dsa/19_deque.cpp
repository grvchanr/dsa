#include <iostream>
using namespace std;
#define SIZE 5
int dq[SIZE], front=-1, rear=-1;
void insertFront(int x){
 if((front-1+SIZE)%SIZE==rear) cout<<"Overflow\n";
 else{
 if(front==-1) front=rear=0;
 else front=(front-1+SIZE)%SIZE;
 dq[front]=x;
 }
}
void insertRear(int x){
 if((rear+1)%SIZE==front) cout<<"Overflow\n";
 else{
 if(front==-1) front=rear=0;
 else rear=(rear+1)%SIZE;
 dq[rear]=x;
 }
}
