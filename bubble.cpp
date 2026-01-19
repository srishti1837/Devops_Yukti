#include <bits/stdc++.h>
using namespace std;

void bubbleSort(vector<int>& arr) {
    int n = arr.size();
    bool swapped;

    for (int i = 0; i < n - 1; i++) {
        swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }
        if (!swapped)
            break;
    }
}

double measureTime(vector<int> arr) {
    clock_t start = clock();
    for (int i = 0; i < 1000; i++)   
        bubbleSort(arr);
    clock_t end = clock();
    return (double)(end - start) * 1000 / CLOCKS_PER_SEC; 
}

int main() {
    int n = 5000;  
    vector<int> best(n), avg(n), worst(n);
    for (int i = 0; i < n; i++)
        best[i] = i;
    for (int i = 0; i < n; i++)
        avg[i] = rand();
    for (int i = n; i >0; i++)
        worst[i] = i;
    cout << "Best Case Time   : " << measureTime(best) << " \n";
    cout << "Average Case Time: " << measureTime(avg)  << " \n";
    cout << "Worst Case Time  : " << measureTime(worst)<< " \n";
    return 0;
}
