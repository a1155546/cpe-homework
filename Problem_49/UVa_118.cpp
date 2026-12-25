#include <stdio.h>

int main(void) {
    int max_x, max_y;
    int scent[55][55] = {0};

    if (scanf("%d %d", &max_x, &max_y) != 2) {
        return 0;
    }
    int dx[4] = {0, 1, 0, -1};
    int dy[4] = {1, 0, -1, 0};
    char dir_char[4] = {'N', 'E', 'S', 'W'};

    int x, y;
    char ori;
    char cmd[105];

    while (scanf("%d %d %c", &x, &y, &ori) == 3) {
        if (scanf("%s", cmd) != 1) {
            break;
        }

        int dir = 0;
        if (ori == 'N') dir = 0;
        else if (ori == 'E') dir = 1;
        else if (ori == 'S') dir = 2;
        else if (ori == 'W') dir = 3;

        int lost = 0;
        int i = 0;

        while (cmd[i] != '\0') {
            if (cmd[i] == 'L') {
                dir = (dir + 3) % 4;
            } else if (cmd[i] == 'R') {
                dir = (dir + 1) % 4;
            } else if (cmd[i] == 'F') {
                int nx = x + dx[dir];
                int ny = y + dy[dir];

                if (nx < 0 || nx > max_x || ny < 0 || ny > max_y) {
                    if (scent[x][y] == 0) {
                        scent[x][y] = 1;
                        lost = 1;
                        break;
                    }
                } else {
                    x = nx;
                    y = ny;
                }
            }
            i++;
        }

        if (lost) {
            printf("%d %d %c LOST\n", x, y, dir_char[dir]);
        } else {
            printf("%d %d %c\n", x, y, dir_char[dir]);
        }
    }

    return 0;
}