class Solution {
public:
    bool canAliceWin(int n) {
        if (n < 10 || (n >= 19 && n <= 26) || (n >= 34 && n <= 39) || (n >= 45 && n <= 48))
            return false; // Bob win: 0-9,19-26,34-39,45-48
        else
            return true; // Alice win: 10-18,27-33,40-44,49-51
    }
};