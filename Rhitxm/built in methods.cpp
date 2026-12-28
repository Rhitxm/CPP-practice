//Reversing an array usig built in methods
#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
void reverseArray(vector<int> &arr){
    reverse(arr.begin(), arr.end());
}
int main() 
{
    vector<int> arr={23, 34, 21, 12, 2, 4, 5};
    reverseArray(arr);
    for(int i=0; i<arr.size(); i++){
    cout<<arr[i]<<" ";
    }
    return 0;
}
/*OUTPUT
5 4 2 12 21 34 23 
*/



//check if an array is sorted or not using built in methods
#include <iostream>
#include <vector>
#include<algorithm>
using namespace std;
bool sortedArray(vector<int> &arr){
    return(is_sorted(arr.begin(), arr.end()));
}
int main() 
{
    vector<int> arr={10, 20, 30, 40, 50};
    if(sortedArray(arr)){
        cout<<"True";
    }
    else{
        cout<<"False";
    }
    return 0;
}
/*OUTPUT
True
*/
