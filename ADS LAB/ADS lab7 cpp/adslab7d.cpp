#include <iostream>
#include <vector>
#include <map>
#include <string>
#include <iomanip>
using namespace std;

bool cmp(const pair<string, double>& a, const pair<string, double>& b){
    if(a.second != b.second) return a.second < b.second;
    return a.first < b.first;
}

void merge(vector<pair<string, double>>& student, int left, int mid, int right){
    int n1 = mid - left + 1, n2 = right - mid;

    vector<pair<string, double>> L(n1), R(n2);
    for(int i = 0; i < n1; i++) L[i] = student[left + i];
    for(int j = 0; j < n2; j++) R[j] = student[mid + 1 + j];

    int i = 0, j = 0, k = left;
    while(i < n1 && j < n2){
        if(cmp(L[i], R[j])) student[k++] = L[i++];
        else student[k++] = R[j++];
    }

    while(i < n1) student[k++] = L[i++];
    while(j < n2) student[k++] = R[j++];
}

void mergeSort(vector<pair<string, double>>& student, int left, int right){
    if(left < right){
        int mid = left + (right - left) / 2;

        mergeSort(student, left, mid);
        mergeSort(student, mid + 1, right);

        merge(student, left, mid, right);
    }
}

map<string, double> gradeMap = {
    {"A+", 4.00}, {"A", 3.75}, {"B+", 3.50}, {"B", 3.00},
    {"C+", 2.50}, {"C", 2.00}, {"D+", 1.50}, {"D", 1.00}, {"F", 0.00}
};

int main (){
    int n; cin >> n;
    vector<pair<string, double>> student(n);
    for(int i = 0; i < n; i++){
        string last, first; cin >> last >> first;
        int m; cin >> m;
        string fullName = last + " " + first;

        double sum = 0, credits = 0;
        for(int j = 0; j < m; j++){
            string grade; cin >> grade;
            int c; cin >> c;

            sum += gradeMap[grade] * c;
            credits += c;
        }

        student[i].first = fullName;
        student[i].second = sum / credits;
    }

    mergeSort(student, 0 , n - 1);

    cout << fixed << setprecision(3);
    for(int i = 0; i < student.size(); i++){
        cout << student[i].first << " " << student[i].second << endl;
    }
}