#include <iostream>
using namespace std;
#include <vector>
float orangefraction(vector<float> pi)
{
    int j;
    float sum = 0; // sum of orange percentages
    for (j = 0; j < pi.size(); j++)
    {

        sum = sum + pi[j];
    }

    return sum / pi.size();
}
int main()
{

    int n;

    cout << "enter the number of juices you have:";
    cin >> n;
    if (n <= 0 || n > 100)
    {
        cout << "invalid input";
        return 0;
    }

    float percentage;
    vector<float> pi;
    for (int i = 0; i < n; i++)
    {
        cout << "enter the percentage of orange in each juice you have:";
        cin >> percentage;
        if (percentage < 0 || percentage > 100)
        {
            cout << "invaild input";
            return 0;
        }

        pi.push_back(percentage);
    }

    cout << "theorange fraction in your cocktail is " << orangefraction(pi) << endl;
    return 0;
}
