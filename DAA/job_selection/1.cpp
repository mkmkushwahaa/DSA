#include <iostream>
using namespace std;

int main() {
    int n = 8;
    // cout << "Enter number of activities: ";
    // cin >> n;

    int start[]=  {1,0,1,4,2,5,3,4};
    int finish[]= {3,4,2,6,9,8,5,5};

    // cout << "Enter start times:\n";
    // for (int i = 0; i < n; i++)
    //     cin >> start[i];

    // cout << "Enter finish times:\n";
    // for (int i = 0; i < n; i++)
    //     cin >> finish[i];

    // Sort activities by their finish time (simple bubble sort)
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (finish[i] > finish[j]) {
                swap(finish[i], finish[j]);
                swap(start[i], start[j]);
            }
        }
    }

    //cout << "\nSelected activities: ";
    int lastFinish = -1;

    for (int i = 0; i < n; i++) {
        if (start[i] >= lastFinish) {
            cout << "(" << start[i] << ", " << finish[i] << ") ";
            lastFinish = finish[i];
        }
    } 
    return 0;
}
  