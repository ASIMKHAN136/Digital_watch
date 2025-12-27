#include <iostream>
#include <windows.h>
using namespace std;
int main()
{
    int hour = 1;
    int minute = 0;
    int second = 0;
    bool isAM = true;

    while (true)
    {
        system("cls"); // For Windows, use "clear" for Linux/Mac

        cout << hour << ":";
        if (minute < 10)
            cout << "0";
        cout << minute << ":";

        if (second < 10)
            cout << "0";
        cout << second << " " << (isAM ? "AM" : "PM") << endl;

        Sleep(1000);

        second++;
        if (second == 60)
        {
            second = 0;
            minute++;
        }
        if (minute == 60)
        {
            minute = 0;
            hour++;
        }
        if (hour == 12 && minute == 0 && second == 0)
        {
            isAM = !isAM;
        }
        if (hour == 13)
        {
            hour = 1;
        }
    }
}