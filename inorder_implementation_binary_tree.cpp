#include<iostream>
using namespace std;
void inorder(int t[],int i,int n){
    if(i>=n || t[i]==-1)
        return;
    inorder(t,2*i+1,n);
    cout<<t[i]<<" ";
    inorder(t,2*i+2,n);
}
int main(){
    int t[]={1,2,3,-1,4,5,-1};
    int n=5;
    cout<<"inorder traversal of binary tree is: ";
    inorder(t,0,n);
}
//construct a binary search tree by insertion of following elements 10,12,5,4,20,8,7,15,13