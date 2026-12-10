#include <iostream>
using namespace std;
void preorder(int t[], int i, int n)
{
    if (i >= n)
        return;
    cout << t[i] << " ";
    preorder(t, 2 * i + 1, n);
    preorder(t, 2 * i + 2, n);
}
int main()
{
    int t[] = {1, 2, 3, 4, 5};
    int n = 5;
    cout << "inorder traversal of binary tree is: ";
    preorder(t, 0, n);
}