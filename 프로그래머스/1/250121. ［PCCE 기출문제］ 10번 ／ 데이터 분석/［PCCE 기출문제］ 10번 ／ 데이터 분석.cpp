#include <string>
#include <vector>
#include <algorithm>
using namespace std;


int toIndex(const string& name) {
    if (name == "code") return 0;
    if (name == "date") return 1;
    if (name == "maximum") return 2;
    return 3; // remain
}


vector<vector<int>> solution(vector<vector<int>> data, string ext, int val_ext, string sort_by) {
    vector<vector<int>> answer;
    int e = toIndex(ext);
    int s = toIndex(sort_by);
    
    for (const auto& row : data) {
        if (row[e] < val_ext) answer.push_back(row);
    }

    sort(answer.begin(), answer.end(), [s](const vector<int>& a, const vector<int>& b) {
        return a[s] < b[s];
    });
    
    return answer;
}