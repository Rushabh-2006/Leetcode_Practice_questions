class Solution {
public:
    int findComplement(int num) {
        int binary = num;
        int ans = 0;
        int count = 0;

        while (binary > 0) {
            int remainder = binary % 2;

            if (remainder == 0) {
                ans = ans + (1 << count);
            }

            binary = binary / 2;
            count++;
        }

        return ans;
    }
};