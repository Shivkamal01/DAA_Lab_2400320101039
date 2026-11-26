#include <bits/stdc++.h>
using namespace std;
void insertion_sort(vector<int> &arr)
{
    int n = arr.size();
    for (int i = 1; i < n; i++)
    {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

int main()
{
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    insertion_sort(arr);
    cout << "Sorted array: ";
    for (int x : arr)
        cout << x << " ";
    cout << "\n";
    cout << "Executed by Shivam Singhal (2400320101047) CSE-24" << endl;

    return 0;
}
