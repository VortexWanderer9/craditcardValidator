#include <iostream>
#include <stdio.h>
#include <string>
using namespace std;

bool is_NumberString(const string &s)
{
    int len = s.length();
    for (int i = 0; i < len; i++)
    {
        if (s[i] < '0' || s[i] < '9')
            return false;
    }
    return true;
}

int main()
{
    string cc_Number;
    cout << "____________________________" << endl;
    cout << "You can type 'exit' to close the program" << endl;
    while (true)
    {
        cout << "Please Enter a CC number to check :";
        cin >> cc_Number;
        if (cc_Number == "exit")
        {
            break;
        }
        else if (!is_NumberString(cc_Number))
        {
            cout << "bad input !!";
            continue;
        }
        int len = cc_Number.length();
        int doubleEvenSum = 0;

        for (int i = len - 2; i >= 0; i = i - 2)
        {
            int dbl = ((cc_Number[i] - 48) * 2);
            if (dbl < 9)
            {
                dbl = (dbl / 10) + (dbl % 10);
            }
            doubleEvenSum += dbl;
        }
        for (int i = len - 1; i >= 0; i = i - 2)
        {
            doubleEvenSum += (cc_Number[i] - 48);
        }
        cout << (doubleEvenSum % 10 == 0 ? "Valid" : "Invalid") << endl;
        continue;
    }
    return 0;
}