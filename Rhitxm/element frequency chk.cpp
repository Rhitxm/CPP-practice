//to check how many times an element occurs in an array
/*Linear Traversal - O(n) Time and O(1) Space
The idea is to traverse the array and count how many times the element x occurs.

Working of Approach:

Initialize a variable cnt as 0.
Traverse every element of the array.
If the current element is equal to x, increment count.
Return count after traversing the complete array.
Let us understand with an example:
Input: arr = [1, 2, 3, 3, 2, 1], x=2

Traverse the array and compare each element with 2.
When 2 is found at the second position, cnt becomes 1.
When 2 is found again at the fifth position, cnt becomes 2.
After traversing the array, return cnt = 2.*/
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int findFrequency(vector<int> arr, int x){
    int cnt=0;
    //traversing the array and counting the number of occurences
     for(auto t:arr){
        if(t==x){
            cnt++;
        }
     }
     return cnt;
}
int main() 
{
    vector<int> arr={1, 2, 3, 3, 2, 1};
    int x=2;
    cout<<findFrequency(arr, x)<<endl;
    return 0;
}
/*OUTPUT
2
*/




//using library functions
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int findFrequency(vector<int> arr, int n){
    //count occurences of x using stl function
    return count(arr.begin(), arr.end(), n);
}
int main() 
{
    vector<int> arr={1, 2, 3, 2, 1};
    int x=2;
    cout<<findFrequency(arr, x)<<endl;
    return 0;
}
/*OUTPUT
2
*/    
