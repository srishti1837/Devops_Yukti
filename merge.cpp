#include <iostream>
#include<vector>
using namespace std;
void merge(vector<int>& arr, int l, int m, int r) {
    vector<int> temp;
    int i = l, j = m + 1;
    while (i <= m && j <= r) {
        if (arr[i] <= arr[j])
            temp.push_back(arr[i++]);
        else
            temp.push_back(arr[j++]);
    }
    while (i <= m) temp.push_back(arr[i++]);
    while (j <= r) temp.push_back(arr[j++]);
    for (int k = l; k <= r; k++)
        arr[k] = temp[k - l];
}

void mergeSort(vector<int>& arr, int l, int r) {
    if (l >= r) return;
    int m = l + (r - l) / 2;
    mergeSort(arr, l, m);
    mergeSort(arr, m + 1, r);
    merge(arr, l, m, r);
}
double measureTime(vector<int> arr) {
    clock_t start = clock();
    for (int i = 0; i < 1000; i++) 
        mergeSort(arr, 0, arr.size() - 1);
    clock_t end = clock();
    return (double)(end - start) * 1000 / CLOCKS_PER_SEC; 
}

int main() {
    int n = 10000;   
    vector<int> best(n), avg(n), worst(n);
    for (int i = 0; i < n; i++)
        best[i] = i;
    for (int i = 0; i < n; i++)
        avg[i] = rand();
    for (int i = 0; i < n; i++)
        worst[i] = n - i;
    cout << "Best Case Time   : " << measureTime(best)<<"\n";
    cout << "Average Case Time: " << measureTime(avg)<<"\n";
    cout << "Worst Case Time  : " << measureTime(worst)<<"\n";
    return 0;
}
