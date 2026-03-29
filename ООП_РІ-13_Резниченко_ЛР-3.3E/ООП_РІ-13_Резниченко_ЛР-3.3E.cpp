#include <iostream>
#include "Long.h"

#pragma pack(push, 1)
class PackedLong : public Object {
    int first;
    int second;
};
#pragma pack(pop)

int main() {
    using namespace std;

    cout << "--- Constructor Demo ---" << endl;
    Long l1(10, 20);
    Long l2;
    cout << "Enter values for l2 (two integers): ";
    cin >> l2;

    cout << "l1: " << l1 << endl;
    cout << "l2: " << l2 << endl;
    cout << "Current objects count: " << Object::GetCount() << endl;

    cout << "\n--- Binary Operations ---" << endl;
    Long lSum = l1 + l2;
    Long lSub = l1 - l2;
    Long lMul = l1 * l2;
    cout << "l1 + l2 = " << lSum << endl;
    cout << "l1 - l2 = " << lSub << endl;
    cout << "l1 * l2 = " << lMul << endl;

    cout << "\n--- Unary Operations ---" << endl;
    cout << "l1 before ++: " << l1 << endl;
    ++l1;
    cout << "After ++l1: " << l1 << endl;
    l1--;
    cout << "After l1--: " << l1 << endl;

    cout << "\n--- Array Demo ---" << endl;
    Long* arr = new Long[2];
    arr[0] = l1;
    arr[1] = Long(5, 5);
    for (int i = 0; i < 2; i++) {
        cout << "arr[" << i << "] = " << arr[i] << endl;
    }
    delete[] arr;

    cout << "\n--- Memory Info ---" << endl;
    cout << "Size of Long (normal): " << sizeof(Long) << " bytes" << endl;
    cout << "Size of PackedLong (pragma pack 1): " << sizeof(PackedLong) << " bytes" << endl;

    cout << "\nFinal objects count: " << Object::GetCount() << endl;

    return 0;
}