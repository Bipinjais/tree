#include<iostream>
using namespace std;
class node
{
	public:
	int data;
	node*left;
	node*right;
	
	node(int value)
	{
		data=value;
		left=NULL;
		right=NULL;
	}
};
class tree
{
	node*root;
	tree()
	{
		root=NULL;
	}
    node* insert(node*root,int val){
   	 if(root ==NULL)                  
	{
		return new node(val);
	}       
	if(root->data>val)
	{
		root->right=insert(root->right,val);            
	}
	else     
	{
		root->left=insert(root->left,val);            
	}
	return root;
}
void inorder(node*root)
{
	if(root==NULL)
	{
		return;
	}
	inorder(root->left);
	cout<<root->data<<" ";
	inorder(root->right);
}
void preorder(node*root)
{
	if(root==NULL)
	{
		return;
	}
	cout<<root->data<<" ";
	preorder(root->left);
	preorder(root->right);

}
void postorder(node*root)
{    if(root==NULL)
{
	return;
}
	postorder(root->left);
	postorder(root->right);
	cout<<root->data<<" ";
}

};
int main()
{
class tree t;
  t.root = t.insert(t.root,5);
    t.root = t.insert(t.root,6);
    t.root = t.insert(t.root,3);

    t.inorder(t.root);
    cout<<"  ";
	t.preorder(t.root);
	    cout<<"  ";

    t.postorder(t.root);    
	
	
	
	
	
}
