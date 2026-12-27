//Reversing an array
//The idea is to traverse the first half of the array and swap each element arr[i] with its corresponding element from the end, arr[n - i - 1].  This way we swap arr[0] with arr[n-1], arr[1] with arr[n-2] and so on.
#include <iostream>
#include<vector>
using namespace std;
void reverseArray(vector<int> &arr){
    int n=arr.size();
    for(int i=0; i<n/2; i++){
        swap(arr[i], arr[n-i-1]);
    }
}
int main() 
{
    vector<int>arr={23, 45, 32, 2, 1, 4, 5, 6};
    reverseArray(arr);
    for(int i=0; i<arr.size(); i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}
/*OUTPUT
6 5 4 1 2 32 45 23 
*/
