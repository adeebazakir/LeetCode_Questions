#include <iostream>
#include <vector>
#include <algorithm>  // For the reverse function

using namespace std;

int main() {
    vector<int> array;
    
    // Adding elements to the array
    array.push_back(1);
    array.push_back(2);
    array.push_back(3);
    array.push_back(4);
    array.push_back(5);
    array.push_back(6);

    int k = 2;
    
    // Handling the case where k > size of array
    k = k % array.size();

    // Step 1: Reverse the entire array
    reverse(array.begin(), array.end());

    // Step 2: Reverse the first 'k' elements
    reverse(array.begin(), array.begin() + k);

    // Step 3: Reverse the remaining elements
    reverse(array.begin() + k, array.end());

    // Output the rotated array
    for (int i = 0; i < array.size(); i++) {
        cout << array[i] << " ";
    }
    cout << endl;  // To ensure output ends cleanly with a new line

	/*int nums[]={1,2,3,4,5};
	int k=2,size=5;
	int temp[5];
	k=k%size;
	for(int i=0;i<k;i++)
	{
		temp[i]=nums[size-k+i];
	}
	for(int i=k;i<5;i++)
	{
		temp[i]=nums[i-k];
	}
	for(int i=0;i<size;i++)
	{
		nums[i]=temp[i];
	}
	for(int i=0;i<5;i++)
	{
		cout<<nums[i]<<" ";
	}*/
}
