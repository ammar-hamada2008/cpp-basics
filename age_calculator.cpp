#include <iostream>
#include <ctime>
using namespace std;

int daysInMonth(int m, int y) {
    int dm[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    bool leap = (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
    if (m == 2 && leap) return 29;
    return dm[m - 1];
}

int main() {
    int d, m, y;
    cout << "enter the day of your birthday: ";
    cin >> d;
    cout << "enter the month of your birthday: ";
    cin >> m;
    cout << "enter the year of your birthday: ";
    cin >> y;

    // today's date from the computer
    time_t t = time(0);
    tm *now = localtime(&t);
    int td = now->tm_mday;
    int tm_ = now->tm_mon + 1;
    int ty = now->tm_year + 1900;

    if (m < 1 || m > 12 || y < 1900 || y > ty || d < 1 || d > daysInMonth(m, y)) {
        cout << "wrong input(s)" << endl;
        return 0;
    }

    int years = ty - y;
    int months = tm_ - m;
    int days = td - d;

    if (days < 0) {
        months--;
        int pm = tm_ - 1, py = ty;
        if (pm == 0) { pm = 12; py--; }
        days += daysInMonth(pm, py);
    }
    if (months < 0) {
        months += 12;
        years--;
    }

    cout << "you have " << years << " year, " << months << " month, " << days << " day" << endl;
    return 0;
}
