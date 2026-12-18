#include <iostream>
#include <vector>
#include <fstream>
#include <unordered_map>
using namespace std;

int main()
{
    // vector<int> data = {57, 57, 55, 57, 76, 78, 57, 45, 43, 78, 43, 76, 43, 78, 57, 45, 57, 76, 43, 43, 76};
    ifstream in("/home/cryoboom/Concepts/Luminarium/AOC/id_list.txt");
    if (!in) {
        cerr << "could not open input\n";
        return 1;
    }

    vector<int> data;
    int id;
    while (in >> id) {
        data.push_back(id);
    }
    
    vector<pair<int,int>> sorted;

    unordered_map<int, int> occurance;

    // get frequency
    for(int i = 0; i < data.size(); i++)
    {
        occurance[data[i]]++;
    }

    // Storing unordered into vector to get index capability 
    for (auto x : occurance) {
        sorted.push_back(x);
    }

    for(int i = 1; i < sorted.size(); i++)
    {
        pair<int,int> value = sorted[i];
        int j = i - 1;

        while( j >= 0 && sorted[j].second > value.second)
        {
            sorted[j+1] = sorted[j];
            j--;
        }
        sorted[j+1] = value;
    }

    for (auto x : sorted)
    {       
        cout << x.first << " : " << x.second << endl;
    }

    int result = sorted[0].first * sorted[1].first * sorted[2].first;
    cout<<result<<endl;
    return 0;
}
