#include <iostream>
#include <algorithm>
#include <string>
#include <sstream>
#include <vector>
#include <map>
using namespace std;

int main()
{
    string s;
    cout << "Enter text: ";
    getline(cin, s);

    istringstream iss(s);
    string word;
    string longest;
    int count = 0;

    while (iss >> word)
    {
        cout << "Word: " << word << endl;
    }

    istringstream m(s);

    while (m >> word)
    {
        count++;

        if (word.length() > longest.length())
        {
            longest = word;
        }
    }

    cout << "Words count: " << count << endl;
    cout << "Longest word: " << longest << endl;

    vector<string> vec;
    stringstream ss(s);
    string v;

    while (ss >> v)
    {
        vec.push_back(v);
    }

    sort(vec.begin(), vec.end());

    cout << "Sorted: ";
    for (string c : vec)
    {
        cout << c << " ";
    }
    cout << endl;

    cout << "Reverse: ";
    for (int i = vec.size() - 1; i >= 0; i--)
    {
        cout << vec[i] << " ";
    }
    cout << endl;

    map<string, int> freq;

    for (string c : vec)
    {
        freq[c]++;
    }

    vector<pair<string, int>> result(freq.begin(), freq.end());

    sort(result.begin(), result.end(),
        [](pair<string, int> a, pair<string, int> b)
        {
            if (a.second != b.second)
                return a.second > b.second;

            return a.first < b.first;
        });

    cout << "Top-3 frequent:" << endl;

    for (int i = 0; i < 3 && i < result.size(); i++)
    {
        cout << result[i].first << ": "
            << result[i].second << endl;
    }

    return 0;
}