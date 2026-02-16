#include <iostream>
#include <vector>
#include <map>
#include <string>
#include <iomanip>
using namespace std;

int partition(vector<pair<string, double>> &student, int low, int high){
    double pivot = student[high].second;
    string pivotName = student[high].first;
    int i = low - 1;

    for(int j = low; j < high; j++){
        if(student[j].second < pivot || student[j].second == pivot && student[j].first < pivotName){
            i++;
            swap(student[i], student[j]);
        }
    }

    swap(student[i + 1], student[high]);
    return i + 1;
}

void quickSort(vector<pair<string, double>> &student, int low, int high){
    if(low < high){
        int pi = partition(student, low, high);

        quickSort(student, low, pi - 1);
        quickSort(student, pi + 1, high);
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

    quickSort(student, 0, n - 1);

    cout << fixed << setprecision(3);
    for(int i = 0; i < student.size(); i++){
        cout << student[i].first << " " << student[i].second << endl;
    }
}