#include <bits/stdc++.h>

using namespace std;

int getLastVal(vector<int> t)
{
	bool allZeros = true;
	vector<int> digits;
	int i, len = t.size(), x;

	for(i = 0; i < len-1; i++)
	{
		x = t[i+1] - t[i];
		if(t[i] != 0) allZeros = false;

		digits.push_back(x);
	}

	int sum = digits.front() + digits.back();

	/* for(int z : digits) */
	/* { */
	/* 	cout<<z<<' '; */
	/* } */
	/* cout<<'\n'; */

	if(allZeros)
	{
		return 0;
	}else{
		int x = getLastVal(digits);
		int z = t.back() + x;
		/* cout<<t.back()<<" -> "<<x<<" : "<<z<<'\n'; */
		return z;
	}
}

vector<int> stringToIntegers(string text)
{
	vector<int> res;
	string num;
	text += ' ';

	for(int i = 0; i < text.length(); i++)
	{
		if(text[i] == ' ')
		{
			res.push_back(stoi(num));
			num.clear();
		}else{
			num += text[i];
		}
	}

	/* for(int x : res) */
	/* { */
	/* 	cout<<x<<' '; */
	/* } */
	/* cout<<"\n"; */
	
	return res;
}

int main()
{
	ios_base::sync_with_stdio(false); 	

	ifstream file ("input.txt");
	string line;
	int sum = 0, x;

	while(getline(file, line))
	{
		/* int t; */
		x = getLastVal(stringToIntegers(line));
		/* cout<<x<<"\n\n"; */
		sum += x;
		/* cin>>t; */
	}

	cout<<sum;

	file.close();

	return 0;
}
