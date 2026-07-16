#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[1000];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int target;
    cin >> target;

    int start = 0;
    int end = n - 1;
    bool found = false;

    while (start <= end) {
        int mid = start + (end - start) / 2;

        if (arr[mid] == target) {
            found = true;
            break;
        }
        else if (arr[mid] < target) {
            start = mid + 1;
        }
        else {
            end = mid - 1;
        }
    }

    if (found)
        cout << "Log Found";
    else
        cout << "Log Not Found";

    return 0;
}