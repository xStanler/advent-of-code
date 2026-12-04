#include <bits/stdc++.h>

using namespace std;

int main()
{
	ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0);

	ifstream file ("input.txt");
	string line;
	vector<string> engine;

	while(getline(file, line))
	{
		engine.push_back(line);
	}

	int lenX = engine[0].length();
	int lenY = engine.size();
	int i, j, sum = 0, first, last;
	string digit;
	bool isAdjacent = false;

	for(i = 0; i < lenY; i++)
	{
		digit.clear();
		isAdjacent = false;
		for(j = 0; j < lenX; j++)
		{
			if(isdigit(engine[i][j]))
			{
				digit += engine[i][j];
				if(digit.length() == 1) first = j;

				if(i > 0 && i < lenY-1)
				{
					if(engine[i+1][j] != '.' || engine[i-1][j] != '.')
						isAdjacent = true;
				}else if(i == 0)
				{
					if(engine[i+1][j] != '.')
						isAdjacent = true;
				}else if(i == lenY-1)
				{
					if(engine[i-1][j] != '.')
						isAdjacent = true;
				}
			}else if(digit.length() != 0){
				if(isdigit(engine[i][j-1]))
				{
					last = j-1;

					if(i > 0 && i < lenY-1)
					{
						if(first == 0 && (engine[i][last+1] != '.' || engine[i-1][last+1] != '.' || engine[i+1][last+1] != '.'))
							isAdjacent = true;
						else if(last == lenX-1 && (engine[i][first-1] != '.' || engine[i-1][first-1] != '.' || engine[i+1][first-1] != '.'))
							isAdjacent = true;
						else if(first > 0 && last < lenX-1)
						{
							if(engine[i][last+1] != '.' || engine[i-1][last+1] != '.' || engine[i+1][last+1] != '.')
								isAdjacent = true;
							if(engine[i][first-1] != '.' || engine[i-1][first-1] != '.' || engine[i+1][first-1] != '.')
								isAdjacent = true;
						}
					}else if (i == 0)
					{
						if(first == 0 && (engine[i][last+1] != '.' || engine[i+1][last+1] != '.'))
							isAdjacent = true;
						else if(last == lenX-1 && (engine[i][first-1] != '.' || engine[i+1][first-1] != '.'))
							isAdjacent = true;
						else if(first > 0 && last < lenX-1)
						{
							if(engine[i][last+1] != '.' || engine[i+1][last+1] != '.')
								isAdjacent = true;
							if(engine[i][first-1] != '.' || engine[i+1][first-1] != '.')
								isAdjacent = true;
						}
					}else if (i == lenX-1)
					{
						if(first == 0 && (engine[i][last+1] != '.' || engine[i-1][last+1] != '.'))
							isAdjacent = true;
						else if(last == lenX-1 && (engine[i][first-1] != '.' || engine[i-1][first-1] != '.'))
							isAdjacent = true;
						else if(first > 0 && last < lenX-1)
						{
							if(engine[i][last+1] != '.' || engine[i-1][last+1] != '.')
								isAdjacent = true;
							if(engine[i][first-1] != '.' || engine[i-1][first-1] != '.')
								isAdjacent = true;
						}
					}
				}


				if(isAdjacent) sum += stoi(digit);

				digit.clear();
				isAdjacent = false;
			}
		}
	}
	cout<<sum;

	return 0;
}
