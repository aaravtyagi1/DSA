#include<iostream>
#include<string>
#include<sstream>
#include<vector>
#include<algorithm>

using namespace std;

void max_repeat(vector<string> &s) {
    sort(s.begin(), s.end());

    // Getting max repeated element
    int count = 1, maxCount = 1;
    string maxWord = s[0];

    for(int i = 0; i < s.size() - 1; i++) {
        if(s[i] == s[i + 1]) {
            count++;
        } else {
            count = 1;
        }

        if(maxCount < count) {
            maxCount = count;
            maxWord = s[i];
        }
    }

    // Print only the most repeated word
    cout << maxWord << " " << maxCount << endl;
}

int main () {
    string str = "Aarav is a student of of of thapar college and he is ex student of APS ";
    vector<string> s;
    stringstream ss(str);
    string temp;

    while(ss >> temp) {
        s.push_back(temp);
    }

    max_repeat(s);
}
