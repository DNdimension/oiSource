#include <iostream>
using namespace std;
int m, n,q,s[1001][250];

int main()
{
	cin >> m >> n;
	q = n- m+1;
	s[1][0] = 1;
	for (int i = 2;i <= q;i++)
	{
		int y = 0;
		for (int j = 0;j < 248;j++)
		{
			
			int m = s[i - 1][j] + s[i - 2][j]+y;
			s[i][j] = m % 10;
			y = m / 10;
			
		}
		
		y = 0;
		
	}
	int u = 249;
	for(;!s[q][u]&&u;) u--;
	for (;u;u--)
	{
		cout << s[q][u];
	}
	return 0;
}
