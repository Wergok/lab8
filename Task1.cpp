#include <cmath>
#include <iostream>
#include <vector>
using namespace std;

double averageHeight(const int a[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
    }
    return static_cast<double>(sum) / n;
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

    double average = averageHeight(plants.data(), n);
    int belowAverage = 0;
    int closestIndex = 0;
    double closestDifference = abs(plants[0] - average);

    for (int i = 0; i < n; i++) {
        if (plants[i] < average) {
            belowAverage++;
        }
        double difference = abs(plants[i] - average);
        if (difference < closestDifference) {
            closestDifference = difference;
            closestIndex = i;
        }
    }

    cout << "Средняя высота: " << average << endl;
    cout << "Растений ниже средней высоты: " << belowAverage << endl;
    cout << "Индекс ближайшего растения: " << closestIndex;
}
