// 3561. Resulting String After Adjacent Removals

#include <string>
#include <stack>
using namespace std;

class Solution
{
public:
    string resultingString(string s)
    {
        stack<char> st;

        for (char ch : s)
        {
            if (!st.empty() &&
                (abs(st.top() - ch) == 1 || (st.top() == 'z' && ch == 'a') ||
                 (st.top() == 'a' && ch == 'z')))
            {
                st.pop();
            }
            else
            {
                st.push(ch);
            }
        }

        string temp = "";

        while (!st.empty())
        {
            temp += st.top();
            st.pop();
        }

        reverse(temp.begin(), temp.end());

        return temp;
    }
};