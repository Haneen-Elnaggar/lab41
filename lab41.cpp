#include <iostream>
using namespace std;

int main()
{
    int frequency = 1;
    int arr[5];

    for (int i = 0;i < 5;i++) {
        cout << "enter number" << i + 1 << " : ";
        cin >> arr[i];
    }
    
    for (int i = 0;i < 5;i++) {
        for (int j = 0;j < 5;j++) {
            if (i == j) {
                continue;
            }
            if (arr[i] == arr[j]) {
                frequency++;
            }
        }
        cout << arr[i] << " occurs " << frequency << " times" << endl;
        frequency = 1;
    }
    
    return 0;
}
