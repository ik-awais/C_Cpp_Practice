#include <iostream>
using namespace std;

bool palindrome(int n){
    int digit = 0, result = 0, num = n;
    while(num>0)
    {
        digit = num%10;
        result = result*10 + digit;
        num/=10; 
    }
    return (result==n);
}
int main(){
    int num;
    cin >> num;
    if(palindrome(num)) cout << "Yes" << endl;
    else cout << "No" << endl;
    return 0;
}