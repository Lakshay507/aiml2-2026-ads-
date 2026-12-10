#include<iostream>
using namespace std;

void toh(int n, char S, char H, char D){
    if(n==1){
        cout<<"Move disk 1 from "<<S<<" to "<<D<<endl;
        return;
    }

    toh(n-1,S,D,H);
    cout<<"Move disk "<<n<<" from "<<S<<" to "<<D<<endl; 
    toh(n-1,H,S,D);
}

int main(){
    int n=5;
    toh(n,'S','H','D');
}