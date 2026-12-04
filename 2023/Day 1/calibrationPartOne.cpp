#include <bits/stdc++.h>

using namespace std;

int extractNum(string text)
{
	int l = 0, p = text.length() - 1;
	int x, y;

	while( l <= p )
	{
		if(text[l] - '0' > 9 || text[l] - '0' < 0) l++;
		else x = text[l] - '0';

		if(text[p] - '0' > 9 || text[p] - '0' < 0) p--;
		else y = text[p] - '0';

		if(x + y >= 0 && x+y <= 18) break;
	}

	return x*10 + y;
}

int main()
{
	ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0);

	ifstream file ("input.txt");
	string line;
	int sum = 0;

	while(getline(file, line))
	{
		sum += extractNum(line);
	}

	cout<<sum;

	file.close();

	return 0;
}
