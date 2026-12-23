class Solution {
public:
    int maxDistance(string moves) {
        int n = moves.size();
        int x = 0;
        int y = 0;
        int cnt = 0;
        for (int i = 0; i < n; i++) {
            char ch=moves[i];
            if (ch == 'U') {
                y++;
            } else if (ch =='D') {
                y--;
            }
            else if (ch =='L') { x--; }
            else if (ch == 'R') {
                x++;
            }
            else {
                cnt++;
            }
        }
        return (abs(x) + abs(y) + cnt);
    }
};