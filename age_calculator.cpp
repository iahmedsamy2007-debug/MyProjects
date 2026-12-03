#include <iostream>
#include <ctime>
#include <string>
using namespace std;

string getSpecialEvent(int day, int month) {
    if (day == 1 && month == 1) return "New Year's Day!";
    if (day == 25 && month == 1) return "January 25 Revolution in Egypt (2011) & Police Day.";
    if (day == 14 && month == 2) return "Valentine's Day.";
    if (day == 21 && month == 3) return "Mother's Day in the Arab World & First Day of Spring.";
    if (day == 25 && month == 4) return "Sinai Liberation Day in Egypt.";
    if (day == 1 && month == 5) return "International Workers' Day.";
    if (day == 30 && month == 6) return "June 30 Revolution in Egypt (2013).";
    if (day == 20 && month == 7) return "First Moon Landing by Apollo 11 (1969).";
    if (day == 23 && month == 7) return "July 23 Revolution Day in Egypt (1952).";
    if (day == 6 && month == 10) return "6th of October Victory Day in Egypt (1973).";
    if (day == 24 && month == 10) return "Suez National Day (1973) & United Nations Day.";
    if (day == 10 && month == 12) return "Human Rights Day.";
    if (day == 25 && month == 12) return "Christmas Day.";

    switch (month) {
        case 1:  return "Born in January: The start of a brand new year!";
        case 2:  return "Born in February: The shortest and most unique month of the year!";
        case 3:  return "Born in March: The month where spring blooms!";
        case 4:  return "Born in April: A month known for mild weather and fresh beginnings!";
        case 5:  return "Born in May: Late spring and warm sunny days!";
        case 6:  return "Born in June: The official start of summer!";
        case 7:  return "Born in July: Peak summer energy!";
        case 8:  return "Born in August: Warm summer vibes!";
        case 9:  return "Born in September: The beginning of autumn and new academic journeys!";
        case 10: return "Born in October: A historic month full of achievements!";
        case 11: return "Born in November: Cool autumn breeze!";
        case 12: return "Born in December: The grand finale of the year!";
        default: return "A wonderful day to be born!";
    }
}

int main() {
    int birthDay, birthMonth, birthYear;

    time_t now = time(0);
    tm *ltm = localtime(&now);
    int currentYear = 1900 + ltm->tm_year;
    int currentMonth = 1 + ltm->tm_mon;
    int currentDay = ltm->tm_mday;

    cout << "=== Age & Birthday Event Finder ===" << endl;
    cout << "Enter your birth day (1-31): ";
    cin >> birthDay;

    cout << "Enter your birth month (1-12): ";
    cin >> birthMonth;

    cout << "Enter your birth year (e.g., 2005): ";
    cin >> birthYear;

    if (birthYear > currentYear || birthMonth < 1 || birthMonth > 12 || birthDay < 1 || birthDay > 31) {
        cout << "\nInvalid date entered! Please check your numbers." << endl;
        return 0;
    }

    int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

    if ((currentYear % 4 == 0 && currentYear % 100 != 0) || (currentYear % 400 == 0)) {
        daysInMonth[1] = 29;
    }

    int calcDay = currentDay;
    int calcMonth = currentMonth;
    int calcYear = currentYear;

    if (birthDay > calcDay) {
        calcMonth -= 1;
        if (calcMonth == 0) {
            calcMonth = 12;
            calcYear -= 1;
        }
        calcDay += daysInMonth[calcMonth - 1];
    }

    if (birthMonth > calcMonth) {
        calcYear -= 1;
        calcMonth += 12;
    }

    int finalDays = calcDay - birthDay;
    int finalMonths = calcMonth - birthMonth;
    int finalYears = calcYear - birthYear;

    cout << "\n-----------------------------------" << endl;
    cout << "Your Exact Age: " << finalYears << " Years, "
         << finalMonths << " Months, and " << finalDays << " Days." << endl;
    cout << "Special Event: " << getSpecialEvent(birthDay, birthMonth) << endl;
    cout << "-----------------------------------" << endl;

    return 0;
}
