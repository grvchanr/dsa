#include <iostream>
using namespace std;

#define MAX 5
int stackArr[MAX];
int top = -1;

void push(int x) {
    if (top == MAX - 1)
        cout << "Stack Overflow\n";
    else
        stackArr[++top] = x;
}

void pop() {
    if (top == -1)
        cout << "Stack Underflow\n";
    else
        cout << "Popped: " << stackArr[top--] << endl;
}

int main() {
    push(10);
    push(20);
    push(30);
    pop();
    pop();
    return 0;
}
