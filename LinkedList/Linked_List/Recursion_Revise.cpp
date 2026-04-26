#include<iostream>
using namespace std;
int c=0;
void R(int n){
    if(n==0){
        return;
    }
    R(n-1);
    cout<<"Step : "<<n<<endl;
}
int main() {
    int n=5;
    R(n);
    return 0;
}