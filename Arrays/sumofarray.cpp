#include <iostream>
#include <vector>
#include <numeric>
using namespace std;
int sum_of_array(int n) {
    int s = 0;
    int* arr = new int[n];
    cout << "Enter the " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    for (int i = 0; i < n; i++) {
        s += arr[i];
    }
    delete[] arr;
    return s;
}
int sum_of_a(int n) {
    vector<int> arr(n);
    cout << "Enter the " << n << " elements for vector: ";
    for (int i = 0; i < arr.size(); i++) {
        cin >> arr.at(i);
    }
    int s = accumulate(arr.begin(), arr.end(), 0);
    return s;
}
int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;
    int sum = sum_of_array(n);
    cout << "================  Using array ================" << endl;
    cout << "Sum of the " << n << " elements is: " << sum << endl;
    int sum1 = sum_of_a(n);
    cout << "================  Using STL ================" << endl;
    cout << "Sum of the " << n << " elements is: " << sum1 << endl;

    return 0;
}
