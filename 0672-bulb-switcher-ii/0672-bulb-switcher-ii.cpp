class Solution {
public:
    int toggle(int num, int but, int n) {
        int mask = 0;

        if (but == 1) mask = (1 << n) - 1;
        else if (but == 2) mask = 0b10101010;
        else if (but == 3) mask = 0b01010101;
        else mask = 0b1001001;
        return num ^ (mask & ((1 << n) - 1));
    }

    int flipLights(int n, int presses) {
        n = min(n, 6);
        set<int> st;
        st.insert((1 << n) - 1);
        while (presses--) {
            set<int> next;
            for (int state : st) {
                for (int j = 1; j <= 4; j++) {
                    next.insert(toggle(state, j, n));
                }
            }
            st = next;
        }
        return st.size();
    }
};