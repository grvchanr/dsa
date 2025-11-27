#include <iostream>
using namespace std;
int main(){
 int a[5]={5,1,3,2,4};
 sort(a,a+5);
 for(int x:a) cout<<x<<" ";
}
