//C++ program to find the smallest and largest number in an array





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
