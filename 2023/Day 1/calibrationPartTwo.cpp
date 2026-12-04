#include <bits/stdc++.h>

using namespace std;

bool isOne(string text, int s)
{
	string tmp = "one";	
	int tmpLen = tmp.length();
	int len = text.length();

	for(int i = 0; i < tmpLen; i++)
	{
		if(text[s+i] != tmp[i])
			return false;
	}

	return true;
}

bool isTwo(string text, int s)
{
	string tmp = "two";	
	int tmpLen = tmp.length();
	int len = text.length();

	for(int i = 0; i < tmpLen; i++)
	{
		if(text[s+i] != tmp[i])
			return false;
	}

	return true;
}

bool isThree(string text, int s)
{
	string tmp = "three";	
	int tmpLen = tmp.length();
	int len = text.length();

	for(int i = 0; i < tmpLen; i++)
	{
		if(text[s+i] != tmp[i])
			return false;
	}

	return true;
}

bool isFour(string text, int s)
{
	string tmp = "four";	
	int tmpLen = tmp.length();
	int len = text.length();

	for(int i = 0; i < tmpLen; i++)
	{
		if(text[s+i] != tmp[i])
			return false;
	}

	return true;
}

bool isFive(string text, int s)
{
	string tmp = "five";	
	int tmpLen = tmp.length();
	int len = text.length();

	for(int i = 0; i < tmpLen; i++)
	{
		if(text[s+i] != tmp[i])
			return false;
	}

	return true;
}

bool isSix(string text, int s)
{
	string tmp = "six";	
	int tmpLen = tmp.length();
	int len = text.length();

	for(int i = 0; i < tmpLen; i++)
	{
		if(text[s+i] != tmp[i])
			return false;
	}

	return true;
}

bool isSeven(string text, int s)
{
	string tmp = "seven";	
	int tmpLen = tmp.length();
	int len = text.length();

	for(int i = 0; i < tmpLen; i++)
	{
		if(text[s+i] != tmp[i])
			return false;
	}

	return true;
}

bool isEight(string text, int s)
{
	string tmp = "eight";	
	int tmpLen = tmp.length();
	int len = text.length();

	for(int i = 0; i < tmpLen; i++)
	{
		if(text[s+i] != tmp[i])
			return false;
	}

	return true;
}

bool isNine(string text, int s)
{
	string tmp = "nine";	
	int tmpLen = tmp.length();
	int len = text.length();

	for(int i = 0; i < tmpLen; i++)
	{
		if(text[s+i] != tmp[i])
			return false;
	}

	return true;
}

int checkIfNum(string text, int s)
{
	if(text[s] == 'o')
	{
		if(isOne(text, s))
			return 1;
		else return -1;
	}else if(text[s] == 't')
	{
		if(isTwo(text, s))
			return 2;
		else {
			if(isThree(text, s))
				return 3;
			else return -1;
		}
	}else if(text[s] == 'f')
	{
		if(isFour(text, s))
			return 4;
		else {
			if(isFive(text, s))
				return 5;
			else return -1;
		}
	}else if(text[s] == 's')
	{
		if(isSix(text, s))	
			return 6;
		else {
			if(isSeven(text, s))
				return 7;
			else return -1;
		}
	}else if(text[s] == 'e')
	{
		if(isEight(text, s))
			return 8;
		else return -1;
	}else if(text[s] == 'n')
	{
		if(isNine(text, s))
			return 9;
		else return -1;
	}
}

int extractNum(string text)
{
	int num, len = text.length();
	vector<int> nums;

	for(int i = 0; i < len; i++)
	{
		if(text[i] - '0' >= 0 && text[i] - '0' <= 9)
			nums.push_back((text[i] - '0'));
		else{
			num = checkIfNum(text, i);

			if(num > 0) nums.push_back(num);
		}
	}

	return nums.front()*10 + nums.back();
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
