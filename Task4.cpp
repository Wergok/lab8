#include <iostream>
using namespace std;

void raiseLowPlants(int a[][4], int rows) {
    for (int i = 0; i < rows; i++) {
        int maximum = a[i][0];
        for (int j = 1; j < 4; j++) {
            if (a[i][j] > maximum) {
                maximum = a[i][j];
            }
        }

        for (int j = 0; j < 4; j++) {
            if (a[i][j] * 2 < maximum) {
                a[i][j] += 3;
                if (a[i][j] > 100) {
                    a[i][j] = 100;
                }
            }
        }
    }
}

int main() {
    int beds[4][4];
    cout << "Введите высоты растений на 4 грядках по 4 растения (0..100):" << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> beds[i][j];
        }
    }

    raiseLowPlants(beds, 4);

    cout << "Высоты после изменения:" << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << beds[i][j] << " ";
        }
        cout << endl;
    }
}
