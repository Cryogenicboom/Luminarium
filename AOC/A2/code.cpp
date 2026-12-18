#include <iostream>
#include <vector>
#include <algorithm>
#include <fstream>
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
    // vector<char> input = {'r', 'o', 'y', 'g' , 'b', 'v'};

    int i = 0;
    int sum = 0;
    int current = 0;
    while(i <= input.size() - 1)
    {
        // auto itr1 = find(signal, signal+6, input[i]) ;
        auto itr = find(signal, signal+6, input[i]) ;

        // int idx1 = distance(signal, itr1);
        int next = distance(signal, itr);

        // cout<<"Indexx 1 : "<<current<<endl<<"Index 2 : "<<next<<endl;
        int diff = (next - current + 6) % 6;  
        // cout<<"Diff : "<<diff<<endl;

        if(diff == 0)
        {
            diff += 6;
        }
        sum += diff;  
        // cout<<"Sum : "<<sum<<endl<<endl;
        
        i++;
        auto itr1 = find(signal, signal+6, input[i]) ;
        current = next;
        
    }
    cout<<sum<<endl;

    return 0;
}