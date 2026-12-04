#include <iomanip>
#include <iostream>

using namespace std;
int main()
{
    // ’kuti’ (10000000), ’lakh’ (100000), ’hajar’ (1000), ’shata’ (100)
    long long a;
    int time = 1;
    while (cin >> a)
    {
        int kuti = 0;
        int lakh = 0;
        int hajar = 0;
        int shata = 0;
        cout << setw(4) << time << ".";
        time++;
        if (a==0)
        {
            cout << " " << 0 << endl;
            continue;
        }

        while (a >= 1000000000) // a >= 100kuti
        {
            long long b = a / 1000000000;
            a -= b * 1000000000;
            b *= 100;
            while (b >= 100)
            {

                if (b >= 10000000)
                {
                    b -= 10000000;
                    kuti += 1;
                }
                else if (b >= 100000)
                {
                    b -= 100000;
                    lakh += 1;
                }
                else if (b >= 1000)
                {
                    b -= 1000;
                    hajar += 1;
                }
                else if (b >= 100)
                {
                    b -= 100;
                    shata += 1;
                }
            }

            if (kuti != 0)
                cout << " " << kuti << " kuti";
            if (lakh != 0)
                cout << " " << lakh << " lakh";
            if (hajar != 0)
                cout << " " << hajar << " hajar";
            if (shata != 0)
                cout << " " << shata << " shata";
            if (a<10000000)
                cout << " " << "kuti";
        }

        kuti = 0;
        lakh = 0;
        hajar = 0;
        shata = 0;
        while (a >= 100)
        {

            if (a >= 10000000)
            {
                a -= 10000000;
                kuti += 1;
            }
            else if (a >= 100000)
            {
                a -= 100000;
                lakh += 1;
            }
            else if (a >= 1000)
            {
                a -= 1000;
                hajar += 1;
            }
            else if (a >= 100)
            {
                a -= 100;
                shata += 1;
            }
        }

        if (kuti != 0)
            cout << " " << kuti << " kuti";
        if (lakh != 0)
            cout << " " << lakh << " lakh";
        if (hajar != 0)
            cout << " " << hajar << " hajar";
        if (shata != 0)
            cout << " " << shata << " shata";
        if (a != 0)
            cout << " " << a;
        cout << endl;
    }

    return 0;
}
