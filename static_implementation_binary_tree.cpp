#include <iostream>
using namespace std;
void inorder(int t[], int i, int n)
{
    if (i >= n)
        return;
    inorder(t, 2 * i + 1, n);
    cout << t[i] << " ";
    inorder(t, 2 * i + 2, n);
}
void preorder(int t[], int i, int n)
{
    if (i >= n)
        return;
    cout<<t[i]<<" ";
    preorder(t, 2 * i + 1, n);
    preorder(t, 2 * i + 2, n);
}
void postorder(int t[], int i, int n)
{
    if (i >= n)
        return;
    postorder(t, 2 * i + 1, n);
    postorder(t, 2 * i + 2, n);
    cout<<t[i]<<" ";
}
int main()
{
    int t[] = {1, 2, 3, 4, 5};
    int n = 5;
    cout << "inorder traversal of binary tree is: ";
    inorder(t, 0, n);
    cout<<endl;
    cout << "preorder traversal of binary tree is: ";
    preorder(t, 0, n);
    cout << endl;
    cout << "postorder traversal of binary tree is: ";
    postorder(t, 0, n);
    cout << endl;
}