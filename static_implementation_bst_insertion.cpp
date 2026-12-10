#include<iostream>
using namespace std;
void insert(int t[], int n, int key){
    int i=0;
    while(i<n){
        if(t[i]==-1){
            t[i]=key;
            return;
        }
        if(key<t[i]){
            i=2*i+1;
        }
        else{
            i=2*i+2;
        }
    }
}
void inorder(int t[], int i, int n)
{
    if (i >= n || t[i] == -1)
        return;
    inorder(t, 2 * i + 1, n);
    cout << t[i] << " ";
    inorder(t, 2 * i + 2, n);
}
int main()     
{
    int t[13];
    int n = 13;

    for (int i = 0; i < n; i++) {
        t[i] = -1;
    }

    insert(t, n, 70);
    insert(t, n, 50);
    insert(t, n, 90);
    insert(t, n, 30);
    insert(t, n, 80);
    insert(t, n, 100);
    insert(t, n, 25);

    cout << "inorder traversal of binary tree is: ";
    inorder(t, 0, n);
    cout << endl;
    return 0;
}