#include <iostream>
#include <vector>
#include <sstream>
#include <algorithm>
#include <fstream>

#define print(var) cout << #var <<": " << var << endl;

using namespace std;
//using std::cout;

const int SIZE = 3000;

int main()
{
    ifstream myFile("6_input.txt");

    // lista sasiedztwa
    vector<vector<int>> n_list(SIZE);

    string str;

    // wczytanie danych
    while (getline(myFile, str))
    {
        // wywalamy -
        str.replace(str.find("-"), 1, " ");

        // liczymy ile razy jest ,
        int n = count(str.begin(), str.end(), ',');

        // usuwamy ,
        while (str.find(",") != str.npos)
        {
            str.replace(str.find(","), 1, " ");
        }

        istringstream iss(str);

        int a;
        iss >> a;

        int b;

        for (int j = 0; j < n + 1; j++)
        {
            iss >> b;
            n_list[a].push_back(b);
            n_list[b].push_back(a);
        }
    }

    myFile.close();

    cout << endl;

    // liczyby dlugosc boku kwadratu
    for (int i = 1; i < SIZE; i++) {
        if (n_list[i].size() == 0) {
            print(i);
            break;
        }
    }
    // to nam daje 1681, pierwiastek z tego to 41. Srodek przekatnej bedzie na 20

    int current;
    int prev_a = 0;
    int prev_b = 0;

    // znajdowanie naroznika
    for (int i = 1; i < SIZE; i++)
    {
        if (n_list[i].size() == 2)
        {
            current = i;
            break;
        }
    }

    print (current);

    for (auto x : n_list[current]) {
        print(x);
    }

    // petla glowna szukania
    for (int i = 0; i < 20; i++)
    {
        int a = 0;
        int b;

        // znajdowanie a i b
        for (auto x : n_list[current])
        {
            if (x == prev_a || x == prev_b)
            {
                continue;
            }
            if (a != 0)
            {
                b = x;             
                break;

            }
            else
            {
                a = x;
            }
        }

        // szukanie nowego currenta
        for (auto a_x : n_list[a])
        {
            for (auto b_x : n_list[b])
            {
                if (a_x == b_x && a_x != current)
                {

                    current = a_x;
                    print (current);
                    prev_a = a;
                    prev_b = b;

                    goto end;
                }
            }
        }
    end:
    ;

    }

    /*
    1. zaczynamy z wiedzą który to jest current (nie wiem jak)
    2. for (auto x: n_list[current]):
        if (x == prev_a || x == prev_b) {
            continue;
        }
        if (a == b) {
            b = x;
            }
        else {
            a = x;
            }
    3. for (auto a_x : n_list[a]) {
            for (auto b_x : n_list[b])
                if (a_x == b_x && a_x != current){
                    current = a_x;
                    prev_a = a;
                    prev_b = b;
                    }
    */
}