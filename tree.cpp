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

};
int main()
{

	
	
	
	
	
}
