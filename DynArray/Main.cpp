#include "DynamicArray.h"
#include <iostream>
using namespace std;

int main() {
    DynamicArray a(5);
    a.Input();
    cout << "Beginnin massif:\n";
    a.Output();

    cout << "Sorting:\n";
    a.Sort();
    a.Output();

    cout << "Reverse:\n";
    a.Reverse();
    a.Output();

    cout << "Search for element 10 -> index: " << a.Search(10) << endl;

    DynamicArray b = a + 3;
    cout << "After +3 (size increase):\n";
    b.Output();

    DynamicArray c = a * 2;
    cout << "After *2 (multiplication of elements):\n";
    c.Output();

    DynamicArray d = a + c;
    cout << "Concatenation a + c:\n";
    d.Output();

    ++a;
    cout << "After ++ (1 element added):\n";
    a.Output();

    --a;
    cout << "After -- (reduced 1 element):\n";
    a.Output();

    return 0;
}
