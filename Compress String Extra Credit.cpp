#include <iostream>

using namespace std;

int main()
{
    char text[300];
    char pattern[100];

    cin.getline(text, 300);
    cin.getline(pattern, 100);

    int text_length = 0;
    while (text[text_length] != '\0')
        text_length++;

    int pattern_length = 0;
    while (pattern[pattern_length] != '\0')
        pattern_length++;

    int found_index = -1;

    for (int i = 0; i <= text_length - pattern_length; i++)
    {
        bool match = true;

        for (int j = 0; j < pattern_length; j++)
        {
            if (text[i + j] != pattern[j])
            {
                match = false;
                break;
            }
        }

        if (match)
        {
            found_index = i;
            break;
        }
    }

    cout << found_index << endl;

    return 0;
}