#include <iostream>
using namespace std;
void inorder(int t[], int i, int n)
{
    if (i >= n)
        return;
    inorder(t, 2 * i + 1, n);
    inorder(t, 2 * i + 2, n);
    cout << t[i] << " ";
}
int main()
{
    int t[] = {1, 2, 3, 4, 5};
    int n = 5;
    cout << "inorder traversal of binary tree is: ";
    inorder(t, 0, n);
}