#include <iostream>
using namespace std;
int main()
{
    int startHour, startMin, durHour, durMin;
    cout << "\n Enter starting hour: ";
    cin >> startHour;
    cout << "\n Enter starting minutes: ";
    cin >> startMin;
    cout << "\n Enter duration hour: ";
    cin >> durHour;
    cout << "\n Enter duration minutes: ";
    cin >> durMin;

    int totalMin = startMin + durMin;
    int extraHour = totalMin / 60;
    int finalMin = totalMin % 60;
    int totalHour = (startHour + extraHour + durHour) % 24;
    cout <<"\n The final result is " << totalHour << ':' << finalMin;
    return 0;
}