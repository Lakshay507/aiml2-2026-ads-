#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* left;
    node* right;
    node(int value){
        data=value;
        left=NULL;
        right=NULL;
    }
};
void inorder(node* root){
    if(root==NULL)
        return;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
// void preorder(node *root)
// {
//     if (root == NULL)
//         return;
//     cout << root->data << " ";
//     inorder(root->left);
//     inorder(root->right);
// }
// void postorder(node *root)
// {
//     if (root == NULL)
//         return;
//     inorder(root->left);
//     inorder(root->right);
//     cout << root->data << " ";
// }

void insert(node* &root, int key){
    if(root==NULL){
        root=new node(key); 
    }
    else{
        if(root->data>key){
            insert(root->left,key);
        }
        else{
            insert(root->right,key);
        }
    }
}
int main(){
    node* root=NULL;
    insert(root,10);
    insert(root,8);
    insert(root,15);
    insert(root,9);
    inorder(root);
    return 0;
}


