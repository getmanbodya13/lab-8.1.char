#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>

using namespace std;

int CountBasicChars(const char* s)
{
    int count = 0;
    while (*s != '\0')
    {
        if (strchr("BASIC", *s) != nullptr)
        {
            count++;
        }
        s++;
    }
    return count;
}

char* Change(char* s)
{
    char* t = new char[strlen(s) * 2 + 1]; 
    int pos1 = 0;
    *t = '\0';

    char* p;
    while ((p = strstr(s + pos1, "BASIC")) != nullptr)
    {
        int pos2 = p - s;
        strncat(t, s + pos1, pos2 - pos1);
        strcat(t, "Delphi");
        pos1 = pos2 + 5;
    }
    strcat(t, s + pos1);

    strcpy(s, t);
    return t;
}

int main()
{
    char str[101];
    cout << "Enter string:" << endl;
    cin.getline(str, 100);

    cout << "Total count of 'BASIC' characters: " << CountBasicChars(str) << endl;

    char* dest = Change(str);
    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    delete[] dest;
    return 0;
}