#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* next;

    Node(int value)
    {
        data = value;
        next = nullptr;
    }
};
void ReverseLinkedList(Node* &head)
{
    Node* prev = nullptr;
    Node* curr = head;
    Node* next = nullptr;

    while(curr!=nullptr)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    head = prev;
}
void Display(Node* head)
{
    while(head != nullptr)
    {
        cout<<head->data<<" -> ";
        head = head->next;
    }
    cout<<" NULL "<<endl;
}
int main()
{
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    cout<<"Original List is : "<<endl;
    Display(head);
    ReverseLinkedList(head);
    cout<<"Reversed List is : "<<endl;
    Display(head);
    return 0;
}