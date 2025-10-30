#include "iostream"
#include "vector"
using namespace std;

//find array is sorted or not.
bool isSorted(vector<int> &vec, int index)
{
    if(index == vec.size()-1)
    {
        return true;
    }

    if(vec[index] <= vec[index+1])
    {
        return isSorted(vec, ++index);
    }
    return false;
}

//find array is sorted or not.
bool find(vector<int> &vec, int index, int target)
{
    if(index == vec.size()-1)
    {
        return false;
    }

    if(target == vec[index])
    {
        return true;
    }
    return find(vec, ++index, target);
}

int rotatedBinarySearch(const vector<int> &vec, int target, int start, int end)
{
    if (start > end)
    {
        return -1;
    }
        
    int mid = start + (end - start) / 2;

    if (vec[mid] == target)
    {
        return mid;
    }

    if (vec[start] <= vec[mid])
    {
        if (target >= vec[start] && target <= vec[mid])
        {
            return rotatedBinarySearch(vec, target, start, mid - 1);
        }
        else
        {
            return rotatedBinarySearch(vec, target, mid + 1, end);
        }
    }

    if (target >= vec[mid] && target <= vec[end])
    {
        return rotatedBinarySearch(vec, target, mid + 1, end);
    }

    return rotatedBinarySearch(vec, target, start, mid - 1);
}

void printPattern(int row, int col)
{
    if(row == 0)
    {
        return;
    }

    if(row > col)
    {
        cout << "* ";
        printPattern(row, ++col);
        cout << "* ";
    }
    else
    {
        cout << endl;
        printPattern(--row, 0);
        cout << endl;
    }
}

void sortArray(vector<int> &vec, int r, int c)
{
    if(r == 0)
    {
        return;
    }

    if(r > c)
    {
        if(vec[c] > vec[c+1])
        {
            int temp = vec[c];
            vec[c] = vec[c+1];
            vec[c+1] = temp;
        }
        sortArray(vec, r, ++c);
    }
    else
    {
        sortArray(vec, --r, 0);
    }
}

void selectionsort(vector<int>&vec)
{
    int j = vec.size();

    while (j > 0)
    {
        int largest = 0;

        for (size_t i = 1; i < j; i++)
        {
            if(vec[largest] < vec[i])
            {
                largest = i;
            }
        }

        std::swap(vec[largest] , vec[j-1]);
        --j;
    }
    
}

void SelectionRecursion(vector<int> &vec, int len, int start, int large)
{
    if(len <= 1)
    {
        return;
    }

    if(start < len)
    {
        if(vec[start] > vec[large])
        {
            large = start;
        }

        SelectionRecursion(vec, len, ++start, large);
    }
    else
    {
        int temp = vec[large];
        vec[large] = vec[len-1];
        vec[len-1] = temp;

        SelectionRecursion(vec, --len, 1, 0);
    }    
}
int main()
{
    vector<int> vec = {6,8,9,2,3,5,6,7,8,12};
    
    SelectionRecursion(vec, vec.size(), 1, 0);

    for (auto &&i : vec)
    {
        cout << i << " ";
    }
    
    
    return 0;
}