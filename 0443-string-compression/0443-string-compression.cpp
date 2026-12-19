class Solution {
public:
    int compress(vector<char>& chars) {
        int write = 0;
        int i = 0;

        while (i < chars.size()) {
            int j = i + 1;
            while (j < chars.size() && chars[j] == chars[j - 1]) {
                j++;
            }

            chars[write++] = chars[i];
            int count = j - i;
            if (count > 1) {
                for (char c : to_string(count)) {
                    chars[write++] = c;
                }
            }

            i = j;
        }

        return write;
    }
};