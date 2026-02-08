#include<math.h>
bool isPalindrome(int x) {
    int rev = 0;
    int temp = x;
    int count = 0;
    if(x < 0) return false;
    while(temp != 0){
        count ++;
        temp = temp/10;
    }
    temp = x;
    while(temp != 0){
        rev += (temp%10)*(pow(10,count-1));
        count--;
        temp = temp/10;
    }
    if(x == rev) return true;
    else return false;
}
