#include <iostream>
#include <string>
#include <map>
#include <algorithm>


using namespace std;

//  r o y g b v

// {13, 2} --- odleglosc miedzy kolorem 1 (r) a 3 (y) wynosi 2
map <int, int> mp {
    {11, 6}, {12, 1}, {13, 2}, {14, 3}, {15, 4}, {16, 5},
    {21, 5}, {22, 6}, {23, 1}, {24, 2}, {25, 3}, {26, 4},
    {31, 4}, {32, 5}, {33, 6}, {34, 1}, {35, 2}, {36, 3},
    {41, 3}, {42, 4}, {43, 5}, {44, 6}, {45, 1}, {46, 2},
    {51, 2}, {52, 3}, {53, 4}, {54, 5}, {55, 6}, {56, 1},
    {61, 1}, {62, 2}, {63, 3}, {64, 4}, {65, 5}, {66, 6},
};

int main() {
    string input;
    cin >> input;

    sort(input.begin(), input.end(), [](auto a, auto b) {
        int a_, b_;

        switch (a)
        {
        case 'r':
            a_ = 1;
            break;        
        case 'o':
            a_ = 6;
            break;
        case 'y':
            a_ = 5;
            break;
        case 'g':
            a_ = 4;
            break;
        case 'b':
            a_ = 3;
            break;
        case 'v':
            a_ = 2;
            break;
        }

        switch (b)
        {
        case 'r':
            b_ = 1;
            break;        
        case 'o':
            b_ = 6;
            break;
        case 'y':
            b_ = 5;
            break;
        case 'g':
            b_ = 4;
            break;
        case 'b':
            b_ = 3;
            break;
        case 'v':
            b_ = 2;
            break;
        }

        return a_ < b_;

    });

    cout << input << '\n';

    int output = 0;

    int from = 1;

    for (int i = 0; i < input.length(); i++) {
        
        char c = input[i];
        int to;

        string from_plus_to;
        int from_plus_to2;
        
        switch (c)
        {
        case 'r':
            to = 1;
            break;        
        case 'o':
            to = 2;
            break;
        case 'y':
            to = 3;
            break;
        case 'g':
            to = 4;
            break;
        case 'b':
            to = 5;
            break;
        case 'v':
            to = 6;
            break;
        }

        from_plus_to = to_string(from) + to_string(to);
        from_plus_to2 = atol(from_plus_to.c_str());

        cout << from_plus_to2 << endl;

        output += mp[from_plus_to2];

        from = to;

    }

    cout << "Output: " << output << '\n';
}


