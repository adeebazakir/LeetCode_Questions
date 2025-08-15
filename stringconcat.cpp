#include<iostream>
using namespace std;

int main()
{
    int n1, n2;
    cout << "Enter the length of string 1 and string 2: ";
    cin >> n1 >> n2;

    char arr1[n1 + 1]; // +1 for the null terminator
    char arr2[n2 + 1]; // +1 for the null terminator

    cout << "Enter string 1: ";
    for(int i = 0; i < n1; i++)
    {
        cin >> arr1[i];
    }
    arr1[n1] = '\0'; // Null-terminate the first string

    cout << "Enter string 2: ";
    for(int i = 0; i < n2; i++)
    {
        cin >> arr2[i];
    }
    arr2[n2] = '\0'; // Null-terminate the second string

    char arr3[n1 + n2 + 1]; // +1 for the null terminator

    // Pointers to the arrays
    char *ptr1 = arr1;
    char *ptr2 = arr2;
    char *ptr3 = arr3;

    // Copy arr1 to arr3
    while (*ptr1 != '\0')
    {
        *ptr3 = *ptr1;
        ptr3++;
        ptr1++;
    }

    // Copy arr2 to arr3
    while (*ptr2 != '\0')
    {
        *ptr3 = *ptr2;
        ptr3++;
        ptr2++;
    }

    *ptr3 = '\0'; // Null-terminate the result

    // Reset pointer to start of arr3 for printing
    ptr3 = arr3;

    cout << "Concatenated string: ";
    while (*ptr3 != '\0')
    {
        cout << *ptr3;
        ptr3++;
    }

    cout << endl;
    return 0;
}

