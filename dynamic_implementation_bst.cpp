#include<iostream>
using namespace std;
class node{
    public:
    int data;
    int HEIGHT;
    node*  left;
    node*  right;
    node(int value){
        data=value;
        left=right=NULL;
        HEIGHT=1;
    }
};
node* find_largest(node* root){
    node* temp=root;
    while (temp->right!=NULL){
        temp=temp->right;
    }
    return temp;
}
node* insert(node* &root,int item){
    if (root==NULL){
        root=new node(item);
        return root;
    }
    else if (root->data>item)
    {
       root->left=insert(root->left,item); 
    }
    else{
        root->right= insert(root->right,item);
    }
    return root;
    root->HEIGHT=1+max(getHeight(root->left),getHeight(root->right));
    int BF=getHeight(root->left)-getHeight(root->right);
    if(BF>1 && item<root->left->data){
        return rightRotate(root);// ll rotation
    }
    if(BF<-1 && item>root->right->data){
        return leftRotate(root);// rr rotation
    }
    if(BF>1 && item>root->left->data){
        root->left=leftRotate(root->left);// lr rotation
        return rightRotate(root);
    }
    if(BF<-1 && item<root->right->data){
        root->right=rightRotate(root->right);// rl rotation
        return leftRotate(root);
    }   

}
    void inorder(node* root){
    if (root==NULL){
        return;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
node* deleteNode(node* root,int key){
    if (root==NULL){
        return root;
    }
    else if (root->data>key){
        root->left=deleteNode(root->left,key);
    }
    else if (root->data<key){
        root->right=deleteNode(root->right,key);
    }
    else{
        if (root->left==NULL && root->right==NULL){
            delete root;
            return NULL;
        }
        else if (root->left==NULL){
            node* temp=root->right;
            delete root;
            return temp;
        }
        else if (root->right==NULL){
            node* temp=root;
            root=root->left;
            delete root;
            return temp;
     }
        else{
            node* temp=find_largest(root->left);
            root->data=temp->data;
            root->left=deleteNode(root->left,temp->data);
        }
    }
    return root;
}
int getHeight(node* root){
    if (root==NULL){
        return 0;
    }
    return root->HEIGHT;
}
int getBalanceFactor(node* root){
    if (root==NULL){
        return 0;
    }
    return getHeight(root->left)-getHeight(root->right);
}
node* rightRotate(node* root){
    node* newRoot=root->left;
    node* temp=newRoot->right;
    newRoot->right=root;
    root->left=temp;
    root->HEIGHT=1+max(getHeight(root->left),getHeight(root->right));
    newRoot->HEIGHT=1+max(getHeight(newRoot->left),getHeight(newRoot->right));
    return newRoot;
}
node* leftRotate(node* root){
    node* newRoot=root->right;
    node* temp=newRoot->left;
    newRoot->left=root;
    root->right=temp;
    root->HEIGHT=1+max(getHeight(root->left),getHeight(root->right));
    newRoot->HEIGHT=1+max(getHeight(newRoot->left),getHeight(newRoot->right));
    return newRoot;
}
node* balance(node* root){
    int BF=getBalanceFactor(root);
    if (BF>1 && getBalanceFactor(root->left)>=0){
        return rightRotate(root);
    }
    if (BF<-1 && getBalanceFactor(root->right)<=0){
        return leftRotate(root);
    }
    if (BF>1 && getBalanceFactor(root->left)<0){
        root->left=leftRotate(root->left);
        return rightRotate(root);
    }
    if (BF<-1 && getBalanceFactor(root->right)>0){
        root->right=rightRotate(root->right);
        return leftRotate(root);
    }
    return root;
}
int main(){
    node* root=NULL;
    insert(root,50);
    insert(root,80);
    insert(root,30);
    insert(root,65);
    cout<<"Inorder Traversal: ";
    inorder(root);    
    cout<<endl;

    root=deleteNode(root,50);
    cout<<"Inorder Traversal after deleting "<<50<<": ";
    inorder(root);
    cout<<endl; 
    return 0;
}