#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* left;
    Node* right;
    Node(int val){
        data=val;
        left=NULL;
        right=NULL;
    }
};
Node* BinaryTree(int data[], int n){
    if(n==0)
    return NULL;
    Node* root=new Node(data[0]);
    queue<Node*> q;
    q.push(root);
    for(int i=1;i<n;i++){
        Node* current=q.front();
        if(current->left==NULL){
        Node* newNode=new Node(data[i]);
            current->left=newNode;
            q.push(newNode);   
        }
        else if(current->right==NULL){
            Node* newNode=new Node(data[i]);
            current->right=newNode;
            q.push(newNode);
            q.pop();
        }
    }
    return root;
}
void inorder(Node* tree){
    if(tree!=NULL){
    inorder(tree->left);
    cout<<tree->data<<" ";
    inorder(tree->right);
    }
}
void preorder(Node* tree){
    if(tree!=NULL){
    cout<<tree->data<<" ";
    preorder(tree->left);
    preorder(tree->right);
    }
}
void postorder(Node* tree){
    if(tree!=NULL){
    postorder(tree->left);
    postorder(tree->right);
    cout<<tree->data<<" ";
    }
}
int maxDepth(Node* root){
    if (root==NULL) 
        return 0; 
    int leftDepth=maxDepth(root->left);
    int rightDepth=maxDepth(root->right);

    return 1+max(leftDepth, rightDepth);
}

int main(){
    int data[]={12, 43, 23, 62, 44, 56, 87, 18, 20, 21};
    int n=sizeof(data)/sizeof(data[0]);
    Node* root=BinaryTree(data, n);
    cout<<"Max Depth of Tree: "<<maxDepth(root)<<endl;
    return 0;
}