#include<bits/stdc++.h>
using namespace std;

struct node {
    string id, name;
    double gpa;
    node *next;
};


int main(){
    int N;
    cin >> N;
    cin.ignore(); 
    node *head = nullptr, *tail = nullptr;
    double maxGPA = -1.0;
    for (int i = 0; i < N; i++) {
        node *cur = new node();
        getline(cin, cur->id);
        getline(cin, cur->name);
        cin >> cur->gpa;
        cin.ignore(); 
        cur->next = nullptr;
        if (!head) {
            head = tail = cur;
        } else {
            tail->next = cur;
            tail = cur;
        }
        maxGPA = max(maxGPA, cur->gpa);
    }
    for (node *p = head; p != nullptr; p = p->next) {
        if (abs(p->gpa - maxGPA) < 1e-9) {
            cout << p->id << " " << p->name << " ";
            cout << fixed << setprecision(2) << p->gpa << '\n';
        }
    }
}