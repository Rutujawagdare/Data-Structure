#include<iostream>
#define MAX 10
int data[MAX],top;
void initialize();
int empty();
int full();
int push();
int pop();
void print();
int main()
{
	int ch;
	initialize();
	do
	{
		cout<<" PUSH"<<endl;
		cout<<"POP"<<endl;
		cout<<"Print"<<endl;
		cout<<"EXIT"<<endl;
		cout<<"Enter Your Choice";
		cin>>ch;
		switch(ch)
		{
			case 1: if(full()==0)
			{
				push();
			}
			else
			{
				cout<<"Stack is full we can not insert new element "<<endl;
			}
			break;
			case 2:if(empty==0)
			{
				pop();
				
			}
			else
			{
				cout<<"Stack is empty we can not delete element "<<endl
			}
			break;
			case 3: print();
			break;
			default :
				cout<<"Invalid choice"<<endl;
		}
	
	}while(ch!=4);
	void initialize()
	{
		top=-1
	}
	int full()
	{
		if(top==MAX-1)
		return (1);
		else
		return (0);
	}
	int empty()
	{
		if(top==-1)
		return (1);
		else
		return (0);
	}
	void push()
	{
		int x;
		cout<<"Enter data to be insert :"<<endl;
		cin>>x;
		top+=1;
		data[top]=x;
	}
	void pop()
	{
		int x;
		x=data[top];
		top=top-1;
		cout<<"Data Popped"<<x<<endl;
		
	}
	void print()
	{
		int i;
		if(top==-1)
		{
			cout<<"Stack is empty"<<endl;
		}
		else
		{
			cout<<"Stack data"<<endl ;
			for(i=top;i>=0;i--)
			{
				cout<<""<<data[i];
			}
		}
	}
	return 0;
}
