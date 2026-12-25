#include <iostream>
#include <climits>
int main(){
    int num, largest=INT_MIN, secondLargest=INT_MIN;
    std::cin >> num;
    if(num<=0)return 0; 
    int arr[num];
    for(int i = 0; i < num; i++)
    {
        std::cin >> arr[i];
        if(arr[i] > largest)
        {
            secondLargest = largest;
            largest = arr[i];
        }
        else if(arr[i] > secondLargest && arr[i] != largest) secondLargest = arr[i];

    }
    for(int i = 0; i < num; i++) std:: cout << arr[i] << " ";
    std::cout << "\nLargest: " << largest << "\nSecond Largest: " << secondLargest << std::endl; 
    return 0;
}
