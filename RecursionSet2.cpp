#include "iostream"

bool is_sorted(int arr[], int index, int ArrLen)
{
    if(index == ArrLen - 1)
    {
        return true;
    }

    return arr[index] < arr[index + 1]  && is_sorted(arr, ++index, ArrLen);
}

int LinearSearch(int arr[], int index, int len, int target)
{
    if(index == len)
    {
        return -1;
    }

    if (arr[index] == target)
    {
        return arr[index];
    }

    return LinearSearch(arr, ++index, len, target);
    
}

bool LinearSearch2(int arr[], int index, int len, int target)
{
    if(index == len)
    {
        return false;
    }

    return (arr[index] == target) || LinearSearch2(arr, ++index, len, target);
    
}

int main()
{
    int arr[] = {1,2,3,4,5,6,7,1};

    int len = sizeof(arr) / sizeof(arr[0]);
    //bool Ans = is_sorted(arr, 0, len);

    int target = 0;
    while (target != -1)
    {
        std::cout << "Enter the target element: ";
        std::cin >> target; 
        bool Ans = LinearSearch(arr, 0, len, target);
        std::cout<<"\nAns: " << Ans << std::endl;
    }
    
    
}