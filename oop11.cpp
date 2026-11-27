#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string name, position;
    long long baseSalary;
    int days;
    getline(cin, name);
    cin >> baseSalary;
    cin >> days;
    cin >> position;
    string id = "NV01";
    long long salary = baseSalary * days;
    long long bonus = 0;
    if (days >= 25)
        bonus = salary * 20 / 100;
    else if (days >= 22)
        bonus = salary * 10 / 100;
    long long allowance = 0;
    if (position == "GD") allowance = 250000;
    else if (position == "PGD") allowance = 200000;
    else if (position == "TP") allowance = 180000;
    else if (position == "NV") allowance = 150000;
    long long income = salary + bonus + allowance;
    cout << id << " " << name << " "
         << salary << " " << bonus << " "
         << allowance << " " << income;
}
