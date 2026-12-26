#include <iostream>
#include <vector>
#include <sstream>
#include <algorithm>

using namespace std;

const int LINES = 7;

int main() {
    vector <vector<int>> n_list (2027);

    string str;


    // wczytanie danych
    for (int i = 0; i < LINES; i++) {
        cin >> str;
        //wywalamy -
        str.replace(str.find("-"), 1, " ");

        // liczymy ile razy jest ,
        int n = count(str.begin(), str.end(), ',');

        // usuwamy ,
        while(str.find(",")!= str.npos) {
            str.replace(str.find(","), 1, " ");
        }

        istringstream iss(str);

        int a;
        iss >> a;

        int b;

        for (int j = 0; j < n + 1; j++) {
            iss >> b;
            n_list[a].push_back(b);
            n_list[b].push_back(a);
        }
    }

    
}