/*naive approach
Traverse the sorted array and insert each element into a set.
A set does not allow duplicate values, so repeated elements are automatically removed.
Finally, convert the set into an array/list and return it.

note: this method also works with non-sorted array
*/
#include <iostream>
#include <vector>
#include <set>
using namespace std;
vector <int> removeDuplicates(vector<int> &arr){
    //put all elements in an sorted array
    set <int> st(arr.begin(), arr.end());
    //return all the sorted elemnts in an array
    return vector<int> (st.begin(), st.end());
}
int main() 
{
    vector <int> arr={10, 20, 30, 30, 10, 30, 20, 40, 50, 50, 40};
    vector <int> uniqueArr=removeDuplicates(arr);
    for(int i=0; i<uniqueArr.size(); i++){
        cout<<uniqueArr[i]<<" ";
    }
    return 0;
}
/*OUTPUT
10 20 30 40 50 

*/


/*single traversal approach
Since the array is sorted, all occurrences of an element would be consecutive. 

We mainly need to check if the current element is same as the previous element or not. 

Detailed Steps

Loop through the array for i = 0 to n-1. At each index i, if arr[i] is different from arr[i-1], add it to the result.
After the loop, the result contains the unique element.
*/
#include <iostream>
#include <vector>
using namespace std;
vector <int> removeDuplicates(vector <int>& arr){
    //used to remove only consecutive duplicates
    int n=arr.size();
    if(n<=1){
        return arr;
    }
    int idx=1;
    vector <int> result;
    result.push_back(arr[0]);
    for(int i=1; i<n; i++){
        if(arr[i]!=arr[i-1]){
            result.push_back(arr[i]);
        }
    }
    return result;
}
int main() 
{
    vector <int>arr={1, 2, 2, 2, 3, 3, 3, 4, 4, 4, 5, 6};
    vector <int>result=removeDuplicates(arr);
    for(int i=0; i<result.size(); i++){
        cout<<result[i]<<" ";
    }
    return 0;
}
/*OUTPUT
1 2 3 4 5 6 
*/
