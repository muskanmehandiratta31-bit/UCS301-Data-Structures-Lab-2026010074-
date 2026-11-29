#include <iostream>
using namespace std;

int heap[100];
int n = 0;

// Insert element
void insert(int x)
{
    n++;
    int i = n;

    while(i > 1 && heap[i/2] < x)
    {
        heap[i] = heap[i/2];
        i = i/2;
    }

    heap[i] = x;
}

// Delete maximum element
void deleteMax()
{
    if(n == 0)
    {
        cout << "Heap is empty\n";
        return;
    }

    cout << "Deleted element: " << heap[1] << endl;

    int last = heap[n];
    n--;

    int i = 1, child;

    while(2*i <= n)
    {
        child = 2*i;

        if(child+1 <= n && heap[child+1] > heap[child])
            child++;

        if(last >= heap[child])
            break;

        heap[i] = heap[child];
        i = child;
    }

    heap[i] = last;
}

// Display heap
void display()
{
    for(int i = 1; i <= n; i++)
        cout << heap[i] << " ";

    cout << endl;
}

int main()
{
    insert(40);
    insert(20);
    insert(60);
    insert(10);
    insert(50);

    cout << "Priority Queue: ";
    display();

    deleteMax();

    cout << "After deletion: ";
    display();

    return 0;
}
