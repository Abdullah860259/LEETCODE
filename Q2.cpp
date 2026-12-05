#include <iostream>
#include <string>

using namespace std;

string shiftBack(int n, string s)
{
    string ans = "";
    for (size_t i = 0; i < s.size(); i++)
    {
        int c = 26 - (n % 26);
        int a = static_cast<int>(s[i]);
        int b = ((a - 97) + c) % 26 + 97;
        char d = static_cast<char>(b);
        ans.push_back(d);
    }
    return ans;
}

string decryptMessage(string s)
{
    string answer = "";
    size_t number = 0;
    string input = "";
    bool isNumber = false;
    bool isFirst = true;
    for (size_t i = 0; i < s.length(); i++)
    {
        if (s[i] == '#')
        {
            isNumber = true;
        }
        else if (s[i] == ' ')
        {
            if (!isFirst)
                answer.push_back(' ');
            isFirst = false;
            answer.append(shiftBack(number, input));
            isNumber = false;
            number = 0;
            input = "";
        }
        else if (!isNumber)
        {
            input.push_back(s[i]);
        }
        else
        {
            int n = static_cast<int>(s[i]) - 48;
            number = number * 10 + n;
        }
    }
    if (!isFirst)
        answer.push_back(' ');
    answer.append(shiftBack(number, input));
    return answer;
}

int main()
{
    string s = "abc#1";
    cout << decryptMessage(s) << endl;
    return 0;
}