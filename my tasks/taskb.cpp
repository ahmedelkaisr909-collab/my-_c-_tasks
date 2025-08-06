#include <iostream>
#include <vector>
using namespace std;
int min3(int a, int b, int c)
{
    if (a < b && a < c)
    {
        return a;
    }
    else if (b <= a && b <= c)
    {
        return b;
    }
    else
    {
        return c;
    }
}
int min2(int f, int d)
{
    if (f < d)
    {
        return f;
    }
    else
    {
        return d;
    }
}

int main()
{
    int sum;
    int k2;
    int k3;
    int k5;
    int k6;
    cout << "enter k2";

    cin >> k2;
    if (k2 < 0 || k2 > 5000000)
    {
        cout << "invaild input";
        return 0;
    }

    cout << "enter k3";

    cin >> k3;
    if (k3 < 0 || k3 > 5000000)
    {
        cout << "invaild input";
        return 0;
    }

    cout << "enter k5";

    cin >> k5;

    cout << "enter k6";

    cin >> k6;
    if (k6 < 0 || k6 > 5000000)
    {
        cout << "invaild input";
        return 0;
    }

    int count256;
    count256 = min3(k2, k5, k6);
    sum = count256 * 256;
    k2 = k2 - count256;
    int count32;
    count32 = min2(k2, k3);
    sum = sum + count32 * 32;
    cout << "the biggest number we can form is " << sum;
}

