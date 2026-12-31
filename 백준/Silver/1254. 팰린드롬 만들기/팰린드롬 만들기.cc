#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <numeric>
#include <set>
#include <map>
#include <ranges>
#include <string_view>
#include <queue>
using namespace std;
using ll = long long;
using pi = pair<int, int>;
bool IsPalindrom(string_view str)
{
	for (int i = 0; i < str.size() / 2; ++i)
	{
		if (str[i] != str[str.size() - i - 1])return false;
	}
	return true;
}
int main()
{
	ios::sync_with_stdio(false); cin.tie(NULL);
	string str; cin >> str;
	for (int i = 0; i < str.size(); ++i)
	{
		string temp = str;
		for (int j = i - 1; j >= 0; --j)
		{
			temp.push_back(str[j]);
		}
		if (IsPalindrom(temp))
		{
			cout << temp.size();
			return 0;
		}
	}
}