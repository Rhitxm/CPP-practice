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



//using sorted array
/*Frequency in Sorted Array - O(log n) Time and O(1) Space
The idea is to use binary search to find the first and last occurrence of x in the sorted array, and use their positions to calculate its frequency.

Working of Approach:

Use binary search to find the first occurrence of x.
Use binary search again to find the last occurrence of x.
If x is not present, return 0.
Otherwise, the frequency is last - first + 1.*/
#include <iostream>
#include <vector>
using namespace std;

int findFrequency(vector<int> arr, int x){
    int count=0;
    //count occurences of x
    for(int i=0; i<arr.size(); i++){
        if(arr[i]==x){
            count++;
        }
    }
    return count;
}
int main() 
{
    vector <int> arr={1, 2, 3, 2, 1};
    int x=2;
    cout<<findFrequency(arr, x)<<endl;
    return 0;
}
/*OUTPUT
2
*/    
