#include <iostream>

bool isLeap(int yr) {
    return (yr % 4 == 0 && yr % 100 != 0) || (yr % 400 == 0);
}

int daysMonth(int mn, int yr) {
    if (mn == 2) {
        return isLeap(yr) ? 29 : 28;
    }
    if (mn == 4 || mn == 6 || mn == 9 || mn == 11) {
        return 30;
    }
    return 31;
}

int daysFrom(int d, int m, int y) {
    int days = d;
    for (int mn = 1; mn < m; mn++) {
        days += daysMonth(mn, y);
    }
    for (int yr = 1; yr < y; yr++) {
        days += isLeap(yr) ? 366 : 365;
    }
    return days;
}

int dateDiff(int d1, int m1, int y1, int d2, int m2, int y2) {
    int days1 = daysFrom(d1, m1, y1);
    int days2 = daysFrom(d2, m2, y2);
    return (days1 > days2) ? (days1 - days2) : (days2 - days1);
}

int main() {
    int d1, m1, y1, d2, m2, y2;

    std::cout << "Дата 1 (д м г): ";
    std::cin >> d1 >> m1 >> y1;

    std::cout << "Дата 2 (д м г): ";
    std::cin >> d2 >> m2 >> y2;

    int diff = dateDiff(d1, m1, y1, d2, m2, y2);
    std::cout << "Разница дней: " << diff << std::endl;

    return 0;
}