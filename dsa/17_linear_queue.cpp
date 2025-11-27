#include <iostream>
using namespace std;
#define SIZE 5
int q[SIZE], front = 0, rear = -1;

void insertQ(int x) {
    if (rear == SIZE - 1) cout << "Overflow\n";
    else q[++rear] = x;
}

void deleteQ() {
    if (front > rear) cout << "Underflow\n";
    else front++;
}

int main() {
    insertQ(10);
    insertQ(20);
    deleteQ();
    return 0;
}
