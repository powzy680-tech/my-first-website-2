#include <iostream>
using namespace std;

int main()
{
    float score[20][8];

    for (int i = 0; i < 20; i++)
    {
        float total = 0.0f;

        for (int j = 0; j < 8; j++)
        {
            cout << "Enter score for student " << i + 1 << ", subject " << j + 1 << ": ";
            cin >> score[i][j];
            total += score[i][j];
        }

        float average = total / 8.0f;
        cout << "Average score for student " << i + 1 << ": " << average << endl;
    }

    return 0;
}