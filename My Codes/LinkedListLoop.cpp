#include <iostream>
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
bool IsLoop(Node* head)
{
    Node* slow = head;
    Node* fast = head;
    while(fast!= NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
        
        if(slow == fast)
        {
            return true;
        }
    }
    return false;
}

int main()
{
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = head->next;
    
    if(IsLoop(head))
    {
        cout<<"Loop Detected"<<endl;
    }
    else
    {
        cout<<"No Loop Detected";
    }

    return 0;
}
