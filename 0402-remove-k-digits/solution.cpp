class Solution {
public:
    string removeKdigits(string num, int k) {
        string stack;
        int n = num.size();

        for (int i = 0; i < n; i++) {
            char c = num[i];
            while (k > 0 && !stack.empty() && stack.back() > c) {
                stack.pop_back();
                k--;
            }
            stack.push_back(c);
        }

        if (k > 0) {
            size_t keep = static_cast<size_t>(k) < stack.size() ? stack.size() - k : 0;
            stack.resize(keep);
        }

        size_t first_non_zero = stack.find_first_not_of('0');
        if (first_non_zero == string::npos) {
            return "0";
        }
        return stack.substr(first_non_zero);
    }
};