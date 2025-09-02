#include<iostream>
using namespace std;

int main() {
    int days;
    cout << "Number of days worked: ";
    cin >> days;
    int total_minutes_for_days =0;
    for (int i = 1; i <= days; ++i)
    {
    int hours, minutes;
    cout << "Enter starting time in hours and minutes "<< i << ": ";
    cin >> hours >> minutes;
    cout << "Enter ending time in hours and minutes "<< i << ": ";
    int end_hours, end_minutes;
    cin >> end_hours >> end_minutes;
    int total_start_minutes = hours * 60 + minutes;
    int total_end_minutes = end_hours * 60 + end_minutes;
    int difference = total_end_minutes - total_start_minutes;
    total_minutes_for_days  = total_minutes_for_days + difference;
    }
    int total_hours = total_minutes_for_days / 60;
    int total_minutes = total_minutes_for_days % 60;
    cout << "Total time difference: " << total_hours << " hours and " << total_minutes << " minutes." << endl;
    return 0;
}