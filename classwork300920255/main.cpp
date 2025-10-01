#include <iostream>
#include <time.h>
#include "Array.h"
using namespace std;

int main()
{
    int arr[] = { 1, 2, 3, 4, 5 };
    Array<int> other1(arr, 5);
    cout << "other1: ";
    other1.Print();

    // Copy constructor
    Array<int> other2 = other1;
    cout << "other2 (copy): ";
    other2.Print();

    // Assignment operator
    Array<int> other3;
    other3 = other1;
    cout << "other3 (assigned): ";
    other3.Print();

    // --- Testing methods ---
    cout << "\nGetSize: " << other1.GetSize() << endl;
    cout << "GetUpperBound: " << other1.GetUpperBound() << endl;

    cout << "IsEmpty: ";
    if (other1.IsEmpty())
        cout << "Yes" << endl;
    else
        cout << "No" << endl;

    cout << "\nSetAt (index 2 = 99): " << endl;
    other1.SetAt(2, 99);
    other1.Print();

    cout << "GetAt (index 2): " << other1.GetAt(2) << endl;

    cout << "\nAdd (value 77): " << endl;
    other1.Add(77);
    other1.Print();

    cout << "\nInsertAt (index 1, value 88): " << endl;
    other1.InsertAt(1, 88);
    other1.Print();

    cout << "\nRemoveAt (index 3): " << endl;
    other1.RemoveAt(3);
    other1.Print();

    cout << "\nAppend (add other2 to other1): " << endl;
    other1.Append(other2);
    other1.Print();

    cout << "\nFreeExtra (remove extra memory): " << endl;
    other1.FreeExtra();
    other1.Print();

    cout << "\nRemoveAll (clear array): " << endl;
    other1.RemoveAll();

    cout << "IsEmpty now: ";
    if (other1.IsEmpty())
    {
        cout << "Yes" << endl;
    }
    else
    {
        cout << "No" << endl;
    }

    // Extra: check size after clearing
    if (other1.GetSize() == 0)
        cout << "Array is really empty!" << endl;
    else
        cout << "Something is still in the array..." << endl;

    return 0;
}
