//Find the largest and smallest elements in an array.
#include <iostream>
using namespace std;

int main() 
{
    int arr[10]={3, 4, 6, 10, 50, 5, 7};
    int largest=arr[0], smallest=arr[0];
    for(int i=0; i<=6; ++i){
    if(arr[i]>largest){
        largest=arr[i];
    }
    if(arr[i]<smallest){
        smallest=arr[i];
    }
    }
    cout<<"Largest element in the array is: "<<largest<<endl;
    cout<<"Smallest elemet in the array is: "<<smallest<<endl;
    return 0;
}

//OUTPUT
// Largest element in the array is: 50
// Smallest elemet in the array is: 3
