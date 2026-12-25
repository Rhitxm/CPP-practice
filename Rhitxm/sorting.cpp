//C++ program to find the second largest distinct element in an array using sorting
#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
//function to find the second largest element
int secondLargest(vector<int> &arr){
    int n=arr.size();
    //sorting in non-decreasing order
    sort(arr.begin(), arr.end());
    //starting from the second last element since the last element is the largest
    for(int i=n-2; i>=0; i--){
        if(arr[i]!=arr[n-1]){
            return arr[i];
        }
    }
    return -1; //if no second largest element is found 
}
int main() 
{
    vector<int> arr={8, 6, 23, 37, 15, 19, 6, 9, 8};
    cout<<"The second largest element in the array is "<<secondLargest(arr);
    return 0;
}
/*OUTPUT
23*/
