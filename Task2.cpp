#include <iostream>
using namespace std;

int main() {
    int beds[4][4];
    int ranges[4];
    int bedsAbove20 = 0;

    cout << "Введите высоты растений на 4 грядках по 4 растения (0..100):" << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> beds[i][j];
        }
    }

    for (int i = 0; i < 4; i++) {
        int minimum = beds[i][0];
        int maximum = beds[i][0];
        bool allAbove20 = true;

        for (int j = 0; j < 4; j++) {
            if (beds[i][j] < minimum) {
                minimum = beds[i][j];
            }
            if (beds[i][j] > maximum) {
                maximum = beds[i][j];
            }
            if (beds[i][j] <= 20) {
                allAbove20 = false;
            }
        }

        ranges[i] = maximum - minimum;
        cout << "Размах высот грядки " << i + 1 << ": " << ranges[i] << endl;
        if (allAbove20) {
            bedsAbove20++;
        }
    }

    int smallestRangeBed = 0;
    for (int i = 1; i < 4; i++) {
        if (ranges[i] < ranges[smallestRangeBed]) {
            smallestRangeBed = i;
        }
    }

    cout << "Грядка с наименьшим размахом: " << smallestRangeBed + 1 << endl;
    cout << "Количество грядок, где все растения выше 20: " << bedsAbove20;
}
