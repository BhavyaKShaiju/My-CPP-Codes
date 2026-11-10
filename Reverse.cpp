#include<iostream>
using namespace std;
int main()
{
    string str = "Bhavya";
    int left = 0;
    int right = str.length() - 1;
    while( left < right)
    {
        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;

        left++;
        right--;

    }
    cout<<"Reversed string is : "<<str;
    
    return 0;
}