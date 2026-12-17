#include<iostream>
using namespace std;
class Node
{
    int data;
    Node* next;
    Node(int value)
    {
        data=value;
        next=NULL;
    }
};
class linklist
{
    temp* head;
    temp* tail;
public:
    linklist()
    {
        head=tail=NULL;
    }

    void push(int value)
    {
        Node* newnode=new Node(value);
        if(head==NULL)
        {
            head=tail=newnode;

        }
        else
        {
            newnode->next=head;
            head=newnode;

        }
    }
    void print()
    {
        Node* temp=head;
        if(head==NULL)
        {
            cout<<"The Linked list is empty";
        }
        else
        {
            while(head!= NULL)
            {
                cout<<temp->data<<"->";
                temp=temp->next;
            }
            cout<<"NULL";
        }
    }
    void delete()
    {
        Node* temp=head;
        if(head==NULL)
        {
            cout<<"The linked list is already empty";
        }
        else
        {
            while(head!== NULL)
            {
                head->next=NULL;
            }
            delete temp;

            
        }
    }
};
int main()
{
    linklist l1;
    l1.push(10);
    l1.push(20);
    l1.push(30);
    l1.print();
    l1.delete();
    l1.print();
    return 0;
}