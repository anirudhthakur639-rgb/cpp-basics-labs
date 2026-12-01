#include <iostream>
#include <cmath>
using namespace std;
#ifdef P1

int main()
{
    int rollNumber;
    double targetScore;

    cin >> rollNumber >> targetScore;

    cout << "Roll Number: " << rollNumber
         << " | Target Score: " << targetScore << "%" << '\n';

    return 0;
}
#endif
#ifdef P2
int main()
{
    int a, b;
    cin >> a >> b;

    int area = a * b;
    int perimeter = 2 * (a + b);

    double diagonal = sqrt((a * a + b * b));

    cout << "Area: " << area << " | Perimeter: " << perimeter << '\n';
    cout << "Diagonal: " << diagonal << '\n';
    int temp = a;
    a = b;
    b = temp;

    cout << "After Swap: a = " << a << ", b = " << b << '\n';

    return 0;
}
#endif
#ifdef P3
int main()
{
    int n;
    cin >> n;

    if (n > 0)
    {
        cout << "Positive" << '\n';
    }
    else if (n < 0)
    {
        cout << "Negative" << '\n';
    }
    else
    {
        cout << "Zero" << '\n';
    }
    if (n % 2 == 0)
    {
        cout << "Even" << '\n';
    }
    else
    {
        cout << "Odd" << '\n';
    }

    return 0;
}
#endif
#ifdef P4
int main()
{
    double x, y;
    char op;

    cin >> x >> y >> op;

    switch (op)
    {
    case '+':
        cout << "Result: " << x + y << '\n';
        break;

    case '-':
        cout << "Result: " << x - y << '\n';
        break;

    case '*':
        cout << "Result: " << x * y << '\n';
        break;

    case '/':
        if (y == 0)
        {
            cout << "Error: Division by zero" << '\n';
        }
        else
        {
            cout << "Result: " << x / y << '\n';
        }
        break;

    default:
        cout << "Error: Invalid operator" << '\n';
        break;
    }

    return 0;
}
#endif

#ifdef P5
int main()
{
    long long n;
    cin >> n;

    long long sum = 0;
    for (long long i = 1; i <= n; i++)
    {
        sum += i;
    }

    long long temp = n;
    int digitCount = 0;
    long long digitSum = 0;

    while (temp > 0)
    {
        digitSum += temp % 10;
        temp /= 10;
        digitCount++;
    }

    cout << "Sum 1 to n: " << sum << '\n';
    cout << "Digit count: " << digitCount << '\n';
    cout << "Digit sum: " << digitSum << '\n';

    return 0;
}
#endif
