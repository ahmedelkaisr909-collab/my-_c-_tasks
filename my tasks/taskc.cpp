# include <iostream>

using namespace std;

int gcd(int a, int b) {
    int r;
    while (b != 0) {
        r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main() {
    cout << "How many test cases? ";
    int t;
    cin >> t;

    if (t < 1 || t > 100) {
        cout << "Invalid input";
        return 0;
    }

    for (int i = 0; i < t; i++) {
        int n;
        cout << "Enter value of n: ";
        cin >> n;

        int maxgcd;
        if (n <= 1000) {
            maxgcd = 1;
            for (int a = 1; a <= n; a++) {
                for (int b = a + 1; b <= n; b++) {
                    int currentGCD = gcd(a, b);
                    if (currentGCD > maxgcd)
                        maxgcd = currentGCD;
                }
            }
        } else {
            maxgcd = n / 2;
        }

        cout << "The max GCD is: " << maxgcd << endl;
    }

    return 0;
}
