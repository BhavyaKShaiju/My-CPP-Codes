#include <iostream>
#include <string>
using namespace std;

// Function to reverse a portion of the string
void reverseString(string &str, int start, int end)
{
    while(start < end)
    {
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        start++;
        end--;
    }
}

// Function to reverse the order of words
void reverseWords(string &str)
{
    // Reverse the entire string
    reverseString(str, 0, str.length() - 1);

    // Reverse each individual word
    int i = 0;

    while(i < str.length())
    {
        if(str[i] != ' ')
        {
            int start = i;

            while(i < str.length() && str[i] != ' ')
            {
                i++;
            }

            int end = i - 1;

            reverseString(str, start, end);
        }
        else
        {
            i++;
        }
    }
}

int main()
{
    string str = "I love my India";

    reverseWords(str);

    cout << str;

    return 0;
}
