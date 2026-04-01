#include<iostream>
#include <vector>
using namespace std;

int function(vector<int>& arr, int low, int high)
{
    int pivot = arr[high];
    int i = low;
    int j = low;

    while (j < high)
    {
        if (arr[j] < pivot) 
        {
            swap(arr[i], arr[j]);
            i++;
        }
        j++;
    }
    swap(arr[i], arr[high]);
    return i;
}

void sortArray(vector<int>& arr, int low, int high)
{
    if (low < high)
    {
        int idx = function(arr, low, high);
        sortArray(arr, low, idx - 1);
        sortArray(arr, idx + 1, high);
    }
}
int main()
{
    vector<int> arr = {5, 3, 8, 2, 1};

    sortArray(arr, 0, arr.size() - 1);
    cout << "SORTED ARRAY: ";
    for (int x : arr)
        cout << x << " ";

    return 0;
}