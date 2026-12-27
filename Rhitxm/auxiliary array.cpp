//Reverse an array in place

/*The idea is to use a temporary array to store the reverse of the array.

Create a temporary array of same size as the original array. 
Now, copy all elements from original array to the temporary array in reverse order.
Finally, copy all the elements from temporary array back to the original array.
*/
//Reverse an array in place
#include <iostream>
#include<vector>
using namespace std;
void reverseArray(vector<int> &arr){
    int n=arr.size();
    vector<int> temp(n);
    //storing the reversed array in temp
    for(int i=0; i<n; i++){
        temp[i]=arr[n-i-1];
    }
    //making temp as the new array
    for(int i=0; i<n; i++){
        arr[i]=temp[i];
    }
}
int main() 
{
    vector<int>arr={3, 4, 6, 7, 8, 10};
    for(int i=0; i<arr.size(); i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}
/*OUTPUT
3 4 6 7 8 10 
*/
