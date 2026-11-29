#include <iostream>
using namespace std;

int main()
{
    int a[100], n;

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> a[i];

    int start = 0, end = n-1;

    while(start < end)
    {
        int min = start, max = start;

        for(int i = start; i <= end; i++)
        {
            if(a[i] < a[min])
                min = i;

            if(a[i] > a[max])
                max = i;
        }

        // Place minimum at beginning
        swap(a[start], a[min]);

        // Update maximum index if it was at start
        if(max == start)
            max = min;

        // Place maximum at end
        swap(a[end], a[max]);

        start++;
        end--;
    }

    cout << "Sorted array: ";

    for(int i = 0; i < n; i++)
        cout << a[i] << " ";

    return 0;
}
