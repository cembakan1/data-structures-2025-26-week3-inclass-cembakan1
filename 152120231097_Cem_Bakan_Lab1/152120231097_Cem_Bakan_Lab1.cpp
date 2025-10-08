#include <iostream>
#include <vector>
#include <chrono>
using namespace std;
using namespace std::chrono;

int main() {
    int m;
    cout << "Enter number of elements (m): ";
    cin >> m;

    auto start = high_resolution_clock::now();
    vector<int>arr(m);
    for (int i = 0; i < m; i++)
        arr[i] = i + 1;

    cout << "Array elements: ";
    for (int i = 0; i < m; i++)
        cout << arr[i] << " ";
    cout << endl;

    auto end = high_resolution_clock::now();
    auto duration = duration_cast<microseconds>(end - start);

    cout << "Time Complexity: O(m)" << endl;
    cout << "Elapsed Time: " << duration.count() << " microseconds" << endl;
    return 0;
}
