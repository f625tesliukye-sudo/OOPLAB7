#include <iostream>
#include <valarray>
#include <cstdlib>
#include <ctime>
using namespace std;

int readInt(const char* msg, int lo, int hi) {
    int x;
    cout << msg;
    while (!(cin >> x) || x < lo || x > hi) {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Error. Enter an integer from " << lo << " to " << hi << ": ";
    }
    return x;
}

int main() {
    srand(static_cast<unsigned>(time(nullptr)));

    int n = readInt("Number of elements (1-100000): ", 1, 100000);
    int lo = readInt("Minimum random value (-10000..10000): ", -10000, 10000);
    int hi = readInt("Maximum random value (-10000..10000): ", lo, 10000);

    int* arr = new int[n];
    for (int i = 0; i < n; i++)
        arr[i] = lo + rand() % (hi - lo + 1);

    if (n <= 50) {
        cout << "\nArray: ";
        for (int i = 0; i < n; i++) cout << arr[i] << ' ';
        cout << endl;
    }

    valarray<int> v(arr, n);

    cout << "\nSize    : " << v.size() << endl;
    cout << "Sum     : " << v.sum() << endl;
    cout << "Minimum : " << v.min() << endl;
    cout << "Maximum : " << v.max() << endl;
    cout << "Average : " << static_cast<double>(v.sum()) / v.size() << endl;

    delete[] arr;
    return 0;
}