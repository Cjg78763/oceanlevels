/*File Name: oceanlevels.cpp
Programmer: Chad Gould
09/17/2025*/

#include <iostream>
using namespace std;

int main()
{
    double riseRate = 1.5;

    double levelIn5Years = riseRate * 5;
    double levelIn7Years = riseRate * 7;
    double levelIn10Years = riseRate * 10;

    cout << "Ocean level will rise:" << endl;
    cout << "In 5 years: " << levelIn5Years << " milimeters higher" << endl;
    cout << "In 7 years: " << levelIn7Years << " milimeters higher" << endl;
    cout << "In 10 years: " << levelIn10Years << " milimeters higher" << endl;

    return 0;
}