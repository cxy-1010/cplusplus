# include <iostream>
# include <vector>
using namespace std;
int dyx[4][2] = { {0,1},{1,0},{1,-1},{1,1} };
bool isWinning(vector<vector<int>>& board,int &row,int &line,int &type) 
{
	for (int i = 1; i <= 19; i++) 
	{
		for (int j = 1; j <= 19; j++) 
		{
			if (board[i][j] != 0) 
			{
				for (auto yx : dyx) 
				{
					int dy = yx[0], dx = yx[1], ri = i + 4 * dy, rj = j + 4 * dx;
					if (ri < 20 && rj < 20) 
					{
						int edges = 0, li = i - dy, lj = j - dx;
						if (li > 0 && lj > 0 && board[li][lj] == 0) { edges++; }
						if (ri < 20 && rj < 20 && board[ri][rj] == 0) { edges++; }//first make sure empty two edges.
						if (edges > 0) 
						{
							int t = board[i][j]; bool flag = 1;
							for (int k = 0; k < 4; k++) {
								ri -= dy; rj -= dx; if (board[ri][rj] != t) { flag = 0; break; }
							}if (flag) { row = i; line = j; type = t; return true; }
						}
					}
					//if(li>0&&lj>0&&ri<20&&rj<20&&board[li][lj]==0&& board[ri][rj] == 0){
					//	
					//}//first make sure empty two edges.
				}
			}
		}
	}
	return false;
}
int main() 
{
	vector<vector<int>> board(20, vector<int>(20,0)); //int num = 0;
	for (int i = 1; i <= 19; i++) 
    {
		for (int j = 1; j <= 19; j++) 
        {
			cin >> board[i][j];
		}
	}
    int i = 0, j = 0,t=0;
	if (isWinning(board, i, j, t)) { cout << t << ":" << i << "," << j << endl; }
	else { cout << "No\n"; }
	return 0;
}