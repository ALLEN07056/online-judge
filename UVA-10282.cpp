#include<iostream>
#include<map>
#include<iomanip>
using namespace std;

int kase;
int total;
string str;
map<string, double> a;
int main()
{
   
    cin >> kase;
    cin.ignore();
    getline(cin, str);
    while(kase--)
    {
         total = 0;
        a.clear();
        while(getline(cin,str)&&str!="")
            a[str] += 1.0, total += 1;
        for(auto r:a)
            cout << r.first << ' ' << fixed<<setprecision(4)<<r.second / total*100<<endl;
        if(kase)
            cout << endl;
    }
    system("pause");
    return 0;
}

