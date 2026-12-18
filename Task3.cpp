#include <iostream>
#include <vector>
using namespace std;

int countTallNeighbors(const int a[], int n) {
    int count = 0;
    for (int i = 1; i < n - 1; i++) {
        if (a[i] > a[i - 1] && a[i] > a[i + 1]) {
            count++;
        }
    }
    return count;
}

int main() {
    int n;
    cout << "Введите количество растений: ";
    cin >> n;

    vector<int> plants(n);
    cout << "Введите высоты растений (0..100):" << endl;
    for (int i = 0; i < n; i++) {
        cin >> plants[i];
    }

    cout << "Количество внутренних элементов выше соседей: "
         << countTallNeighbors(plants.data(), n);
}
