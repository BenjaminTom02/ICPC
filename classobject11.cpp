#include <bits/stdc++.h>
using namespace std;

struct Employee {
    string id, name, dob, cls;
    double salary;
    int percent;
};

string normalizeName(string s) {
    stringstream ss(s);
    string word, res = "";
    while (ss >> word) {
        for (char &c : word) c = tolower(c);
        word[0] = toupper(word[0]);
        res += word + " ";
    }
    res.pop_back();
    return res;
}

string normalizeDate(string s) {
    string d, m, y;
    stringstream ss(s);
    getline(ss, d, '/');
    getline(ss, m, '/');
    getline(ss, y);
    if (d.length() == 1) d = "0" + d;
    if (m.length() == 1) m = "0" + m;
    return d + "/" + m + "/" + y;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin >> n;
    cin.ignore();
    vector<Employee> v(n);
    for (int i = 0; i < n; i++) {
        getline(cin, v[i].id);
        getline(cin, v[i].name);
        getline(cin, v[i].dob);
        getline(cin, v[i].cls);
        cin >> v[i].salary >> v[i].percent;
        cin.ignore();

        v[i].name = normalizeName(v[i].name);
        v[i].dob = normalizeDate(v[i].dob);
    }
    sort(v.begin(), v.end(), [](Employee a, Employee b) {
        if (fabs(a.salary - b.salary) > 1e-9)
            return a.salary > b.salary;
        return a.id < b.id;
    });
    for (auto &e : v) {
        cout << e.id << " "
             << e.name << " "
             << e.dob << " "
             << e.cls << " "
             << fixed << setprecision(2) << e.salary << " "
             << e.percent << "\n";
    }
}