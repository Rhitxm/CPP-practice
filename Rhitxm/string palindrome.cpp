//checking whether a string is a palindrome

//using two pointers
/*Initialize two pointers, one at the beginning and the other at the end of the string.
Compare the characters at both pointers.
If they differ, return false.
Otherwise, move both pointers towards the center.
If all corresponding characters match, return true.
*/
#include <bits/stdc++.h> //this is a header file that contains all the standard header files recognised by the c++ compiler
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
/*OUTPUT
true
*/


//single variable approach
/*Iterate from the beginning to the middle of the string.
Compare the current character with its corresponding character from the end.
If they differ, return false.
If all pairs match, return true.
*/
#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(string &s){
    int len=s.length();

    //iterating over the first half of the string
    for(int i=0; i<len/2; i++){
        if(s[i]!=s[len-i-1]){
            return false;
        }
    }
    return true;
}
int main() 
{
    string s="naman";
    cout<<boolalpha<<isPalindrome(s)<<endl;
    return 0;
}
/*OUTPUT
true
*/
