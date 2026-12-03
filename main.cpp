#include <iostream>
using namespace std;

char board[15][15];

void init()
{
    for (int i = 0; i < 15; i++)
        for (int j = 0; j < 15; j++)
            board[i][j] = '.';
}

void show()
{
    cout << "   ";
    for (int j = 0; j < 15; j++) cout << j % 10 << " ";
    cout << endl;

    for (int i = 0; i < 15; i++)
    {
        cout << i % 10 << "  ";
        for (int j = 0; j < 15; j++)
            cout << board[i][j] << " ";
        cout << endl;
    }
}

bool check(int x, int y, char c)
{
    int dx[4] = { 1, 0, 1, 1 };
    int dy[4] = { 0, 1, 1, -1 };

    for (int d = 0; d < 4; d++)
    {
        int cnt = 1;
        for (int k = 1; k <= 4; k++)
        {
            int nx = x + dx[d] * k, ny = y + dy[d] * k;
            if (nx < 0 || nx >= 15 || ny < 0 || ny >= 15 || board[nx][ny] != c) break;
            cnt++;
        }
        for (int k = 1; k <= 4; k++)
        {
            int nx = x - dx[d] * k, ny = y - dy[d] * k;
            if (nx < 0 || nx >= 15 || ny < 0 || ny >= 15 || board[nx][ny] != c) break;
            cnt++;
        }
        if (cnt >= 5) return true;
    }
    return false;
}

int main()
{
    init();
    char cur = 'X';

    while (true)
    {
        show();
        cout << "Turn " << cur << ", input row and col: ";

        int x, y;
        cin >> x >> y;

        if (x < 0 || x >= 15 || y < 0 || y >= 15 || board[x][y] != '.')
        {
            cout << "Invalid position!" << endl;
            continue;
        }

        board[x][y] = cur;

        if (check(x, y, cur))
        {
            show();
            cout << cur << " wins!" << endl;
            break;
        }

        cur = (cur == 'X') ? 'O' : 'X';
    }

    return 0;
}