
#include <iostream>

#include <math.h>

using namespace std;

double STALA = 1.0914177324;

int main()
{

    int16_t n;

    cin >> n;

    string str;

    cin >> str;

    double output = 0;

    int x = 0;

    int y = n - 1;

    if (str[0] == 'T')
    {

        output += 2;

        int temp;

        for (x = 1; x < n; x++)
        {

            if (str[x] == 'T')
            {

                output += 2;
            }

            else
            {

                if (str[x] == 'C')
                {

                    output += STALA + 1.5;
                }

                if (str[x] == 'S')
                {

                    output = output + 2 + 2 * cos(5 / 12 * M_PI);
                }

                break;
            }
        }

        output += 1;

        cout << output;

        return 0;
    }

    if (str[n - 1] == 'T')
    {

        output += 2;

        for (y = n - 2; y > x; y--)
        {

            if (str[y] == 'T')
            {

                output += 2;
            }

            else
            {

                if (str[y] == 'C')
                {

                    output += STALA + 1.5;
                }

                if (str[y] == 'S')
                {

                    output = output + 2 + 2 * cos(5 / 12 * M_PI);
                }

                break;
            }
        }
    }

    if (x == 0)
    {

        if (str[x] == 'C')
        {

            output += M_PI;
        }

        if (str[x] == 'S')
        {

            output += 1;
        }
    }

    if (y == n - 1)
    {

        if (str[n - 1] == 'C')
        {

            output += M_PI;
        }

        if (str[n - 1] == 'S')
        {

            output += 3;
        }
    }

    for (int i = x; i < y; i++)
    {

        output += 2;
    }

    cout << output;
}
