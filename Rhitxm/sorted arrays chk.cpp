//to check if an array is sorted or not

//iterative approach
/*We traverse from the second element. 

For every element we check if it is smaller than or equal to previous element or not. 
At any point if we find previous element greater, we return false. */
#include <iostream>
#include<vector>
using namespace std;
bool isSorted(vector<int> &arr){
    for(int i=0; i<arr.size(); i++){
        if(arr[i-1]>arr[i]){
            return false;
        }
    }
    return true;
}
int main() 
{
    vector<int> arr={1, 2, 3, 8, 6};
    cout<<(isSorted(arr)? "true\n" : "false\n");
    return 0;
}
/*OUTPUT
false
*/


#include <iostream>
#include<vector>
using namespace std;
bool isSorted(vector<int> &arr){
    for(int i=0; i<arr.size(); i++){
        if(arr[i-1]>arr[i]){
            return false;
        }
    }
    return true;
}
int main() 
{
    vector<int> arr={1, 2, 3, 4, 5, 6};
    cout<<(isSorted(arr)? "true\n" : "false\n");
    return 0;
}
/*OUTPUT
true
*/





//recursive approach
/*First check if the last two elements are in order, then recursively check the rest of the array. 
The base case is when the array has zero or one element, which is always considered sorted.*/
#include <iostream>
#include <vector>
using namespace std;
//this function isSortedHelper is used as a recursive function
bool isSortedHelper(vector<int> &arr, int n){
    if(n==0 || n==1){
        return true;
    }
    return arr[n-1]>=arr[n-2] && isSortedHelper(arr, n-1);
}
//recursion call
bool isSorted(vector<int> &arr){
    return isSortedHelper(arr, arr.size());
}
int main() 
{
    vector<int> arr={10, 50, 30, 40};
    cout<<(isSorted(arr) ? "true\n" : "false\n");
    return 0;
}
/*OUTPUT
false
*/
