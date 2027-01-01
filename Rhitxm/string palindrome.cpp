//checking whether a string is a palindrome

//using two pointers
/*Initialize two pointers, one at the beginning and the other at the end of the string.
Compare the characters at both pointers.
If they differ, return false.
Otherwise, move both pointers towards the center.
If all corresponding characters match, return true.
*/
#include <bits/stdc++.h>
using namespace std;
bool isPalindrome(string &s){
    //initialising two pointers one at the beginning in the left and other at the right
    int left=0;
    int right=s.length()-1;

    while(left<right){
        if(s[left]!=s[right]){
        return false;
        }
        //reading from both the sides and comparing
        left++;
        right--;
    }
    return true;
}
int main() 
{
    string s= "naman";
    cout<<boolalpha<<isPalindrome(s)<<endl;
    return 0;
}
