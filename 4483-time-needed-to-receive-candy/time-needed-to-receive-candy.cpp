
class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int a = numAdults;
        int c = numChildren + 1;

        int time = 0;

        while (c > 0) {
            int x = min(a, 4);
            int y = min(c, 8);

            a -= x;
            c -= y;

            int extra = 12 - x - y;

            int take = min(a, extra);
            a -= take;
            extra -= take;

            c -= min(c, extra);

            if (c == 0)
                return time;

            time += 5;
        }

        return time;
    }
};




