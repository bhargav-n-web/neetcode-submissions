class Solution {
private:
    unordered_map<string, int> ways;

public:
    bool isValid(string s) {
        if (s.size() > 0 && s[0] == '0')
            return false;
        if (s.size() == 2 && stoi(s) > 26) {
            return false;
        }
        return true;
    }

    int dp(string s, int start, int end) {
        if (start < 0 || start > end || end >= s.size())
            return 0;

        string current = s.substr(start, end - start + 1);
        if (ways.find(current) != ways.end())
            return ways[current];

        if (start == end) {
            return ways[current] = isValid(current) ? 1 : -1;
        }

        int total = 0;

     
        int val1 = dp(s, start, start);
        int val2 = dp(s, start + 1, end);
        if (val1 != -1 && val2 != -1) {
            total += val2; 
        }

      
        string twoCharPrefix = s.substr(start, 2);
        if (isValid(twoCharPrefix)) {
            if (end - start == 1) {
                
                total += 1;
            } else {
                int val4 = dp(s, start + 2, end);
                if (val4 != -1) {
                    total += val4;
                }
            }
        }

        
        ways[current] = (total == 0) ? -1 : total;
        return ways[current];
    }

    int numDecodings(string s) {
        int n = s.size();
        int ans = dp(s, 0, n - 1);
        return ans == -1 ? 0 : ans;
    }
};
