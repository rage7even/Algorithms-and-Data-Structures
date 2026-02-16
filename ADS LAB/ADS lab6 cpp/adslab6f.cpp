#include <bits/stdc++.h>
using namespace std;

struct Student {
    string last, first;
    double gpa;
};

map<string, double> gradeMap = {
    {"A+", 4.00}, {"A", 3.75}, {"B+", 3.50}, {"B", 3.00},
    {"C+", 2.50}, {"C", 2.00}, {"D+", 1.50}, {"D", 1.00}, {"F", 0.00}
};

bool cmp(const Student &a, const Student &b) {
    if (fabs(a.gpa - b.gpa) > 1e-9) return a.gpa < b.gpa; 
    if (a.last != b.last) return a.last < b.last;         
    return a.first < b.first;                             
}

int partition(vector<Student> &arr, int low, int high) {
    Student pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (cmp(arr[j], pivot)) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(vector<Student> &arr, int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main() {
    int n;
    cin >> n;
    vector<Student> students(n);

    for (int i = 0; i < n; i++) {
        string last, first;
        int m;
        cin >> last >> first >> m;  
        double sum = 0, credits = 0;
        for (int j = 0; j < m; j++) {
            string grade;
            int c;
            cin >> grade >> c;
            sum += gradeMap[grade] * c;
            credits += c;
        }
        students[i] = {last, first, sum / credits};
    }

    quickSort(students, 0, n - 1);

    cout << fixed << setprecision(3);
    for (auto &s : students) {
        cout << s.last << " " << s.first << " " << s.gpa << "\n";
    }
}
