#include<iostream>
using namespace std;
struct Node
{
	int data;
	Node* next;
};
Node* createNode(int value)
{
	Node* newNode=new Node();
	newNode->data =value;
	newNode->next=NULL;
	return newNode;
}
void insert(Node*& head,int value)
{
	Node*newNode=createNode(value);
	if(head==NULL)
	{
		head=newNode;
	}
	else
	{
		Node* temp=head;
		while(temp->next!=NULL)
		{
			temp=temp->next;
		}
		temp->next=newNode;
	}
}
void display(Node* head)
{
	if(head==NULL)
	{
		cout<<"List is empty"<<endl;
		return;
	}
	Node* temp=head;
	cout<<"Linked List :";
	while(temp!=NULL)
	{
		cout<<temp->data<<"->";
		temp=temp->next;
	}
	cout<<"NULL"<<endl;
}
void search(Node* head,int key)
{
	Node* temp=head;
	int pos=1;
	while(temp!=NULL)
	{
		if(temp->data==key)
		{
			cout<<"Element"<<key<<"Found at position"<<pos<<endl;
			return ;
		}
		temp=temp->next;
		pos++;
	}
	cout<<"Element"<<key<<"Not found in the list"<<endl;
}
void deleteNode(Node*& head,int key)
{
	if(head==NULL)
	{
		cout<<"List is empty!"<<endl;
		return;
	}
	if(head->data==key)
	{
		Node* temp=head;
		head=head->next;
		delete temp;
		cout<<key<<"Deleted from the list"<<endl;
		return;
	}
	Node* temp=head;
	while(temp->next!=NULL&& temp->next->data!=key)
	{
		temp=temp->next;
	}
	if(temp->next==NULL)
	{
		cout<<key<<"Not found in the list"<<endl;
		return;
	}
	Node* toDelete=temp->next;
	temp->next=temp->next->next;
	delete toDelete;
	cout<<key<<"Deleted from the list"<<endl;
	
}
int main()
{
	Node* head=NULL;
	int choice ,value;
	do{
		cout<<"\n Singly Linked lst opearations :"<<endl;
		cout<<"1.Insert" <<endl;
		cout<<"2.Display"<<endl;
		cout<<"3.Search"<<endl;
		cout<<"4.Delete"<<endl;
		cout<<"5.exit"<<endl;
		cout<<"Enter your choice :"<<endl;
		cin>>choice;
		switch(choice)
		{
			case 1: 
			cout<<"Enter value to insert :"<<endl;
			cin>>value;
			insert(head,value);
			break;
			case 2:
			display(head);
			break;
			case 3:
				cout<<"Enter element to search :"<<endl;
				cin>>value;
				search(head,value);
				break;
			case 4:
				cout<<"Enter value to delete :";
				cin>>value;
				deleteNode(head,value);
				break;
			case 5:
				cout<<"Existing ....."<<endl;
				break;
			default:
				cout<<"Invalid choice! Try Again.."<<endl;
		}
	}while(choice!=5);
	return 0;
}
