//C++ program to find the smallest and largest number in an array
#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
//largest number in the array
int getLargest(vector<int> &arr){
    int n=arr.size();
    int largest=arr[0];
    for(int i=0; i<n; i++){
        if(arr[i]>largest){
            largest=arr[i];
        }
    }
    return largest;
}
//smallest number in the array
int getSmallest(vector<int> &arr){
    int n=arr.size();
    int smallest=arr[0];
    for(int i=0; i<n; i++){
        if(arr[i]<smallest){
            smallest=arr[i];
        }
    }
    return smallest;
}
int main() 
{
    vector <int>arr={3, 45, 6, 89, 45, 1, 3, 2, 89};
    cout << "The largest number in the array is: "<<getLargest(arr)<<endl;
    cout<< "The smallest number in t he array is: "<<getSmallest(arr);
    return 0;
}
/*OUTPUT
The largest number in the array is: 89
The smallest number in the array is: 1
*/





//C++ program to find the second largest distinct element in the array using two traversals
#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
int getSecondLargest(vector<int> &arr){
    int n=arr.size();
    int largest=-1, secondLargest=-1;
    //here we find the largest element of the array
    for(int i=0; i<n; i++){
        if(arr[i]>largest){
            largest=arr[i];
        }
    }
    //here we find the largest element of the array ignoring the largest element we found in the previous step
    for(int i=0; i<n; i++){
        if(arr[i]>secondLargest && arr[i]!=largest){
            secondLargest=arr[i];
        }
    }
    return secondLargest;
}
int main() 
{
    vector<int> arr={34, 94, 106, 2, 4, 94};
    cout<<"The second largest element is "<<getSecondLargest(arr);
    return 0;
}
/*OUTPUT
94*/



//C++ program to find the second largest distinct element in the array using only one traversal
#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
int getSecondLargest(vector<int> &arr){
    int n=arr.size();
    int a=arr[0];
    for(int i=1; i<n; i++){
        a ^= arr[i];
    }
    if(a==1){
        return -1;
    }
    
    else{
        int largest=-1, secondLargest=-1;
        for(int i=0; i<n; i++){
            if(arr[i]>largest){
                secondLargest=largest;
                largest=arr[i];
            }
            else if(arr[i]<largest && arr[i]>=secondLargest){
                secondLargest=arr[i];
            }
        }
        return secondLargest;
    }
    return 1;
}
int main() 
{
    vector<int> arr={4,4,4,4,4,4,4,4};
    cout<<getSecondLargest(arr);
    return 0;
}
/*OUTPUT
-1
*/




//Reverse an array in place
/*The idea is to reverse the array in place using two pointers, swapping elements from opposite ends and moving towards the center.

Initialize left = 0 and right = n - 1.
While left < right, swap arr[left] and arr[right].
Increment left and decrement right after each swap.
*/
#include <iostream>
#include<vector>
using namespace std;

void reverseArray(vector<int> &arr){
    //initializing right and left arrays
    int left=0, right=arr.size()-1;
    while(left<right){
        //swapping the two arrays
        swap(arr[left], arr[right]);
        //incrementing the two arrays
        left++;
        right--;
    }
}
int main() 
{
    vector<int>arr={23, 34, 45, 2, 21, 67};
    reverseArray(arr);
    for(int i=0; i<arr.size(); i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}
/*OUTPUT
67 21 2 45 34 23 
*/
