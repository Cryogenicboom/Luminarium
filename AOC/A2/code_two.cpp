#include <iostream>
#include <vector>
#include <algorithm>
#include <fstream>
#include <unordered_map>
using namespace std;

int main()
{
    ifstream in("/home/cryoboom/Concepts/Luminarium/AOC/A2/input.txt");
    if (!in) {
        cerr << "could not open input\n";
        return 1;
    }

    vector<char> input;
    char id;
    while (in >> id) {
        input.push_back(id);
    }

    char signal[6] = {'r', 'o', 'y', 'g', 'b', 'v'};
    vector<pair<int,int>> sorted;
    int freq[6] = {0};

    // iterate the whole input and since each char represents an index, whenever that char is occur, increase the freq number at that char's index in freq array.
    for (char x : input) {
        auto itr = find(signal, signal + 6, x);
        int idx = distance(signal, itr);

        freq[idx]++;
    }

    int sum = 0;
    int current = 0;

    // select a one input character 
    for(int i =0; i < input.size(); i++)
    {
        int max_diff = 0;
        int selected = -1;

        // compare it to all 6 characters, given each have frequence > 0;
        for(int j =0; j < 6; j++)
        {
            if(freq[j] > 0)
            {
                int diff = (j- current + 6) % 6;

                if( diff == 0 )
                {
                    diff = 6;
                }
                if(diff > max_diff)
                {
                    max_diff = diff;
                    selected = j;
                }
            }
        }

        sum += max_diff;
        freq[selected] --;

        current = selected;
    }
    
    cout<<sum<<endl;

    return 0;
}