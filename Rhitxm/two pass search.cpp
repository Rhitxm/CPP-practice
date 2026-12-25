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
