class Solution {
public:
    string multiply(string num1, string num2) {
        int n1 = num1.size();
        int n2 = num2.size();
        vector<int> result(n1 + n2, 0);

        for (int i = n1 - 1; i >= 0; i--) {
            int n1_digit = num1[i] - '0';
            for (int j = n2 - 1; j >= 0; j--) {
                int n2_digit = num2[j] - '0';
                int product = n1_digit * n2_digit + result[i + j + 1];
                result[i + j + 1] = product % 10;
                result[i + j] += product / 10;
            }
        }
        string productStr;
        int i = 0;
        while (i < (int)result.size() && result[i] == 0) {
            i++;
        }
        for (; i < (int)result.size(); i++) {
            productStr.push_back(result[i] + '0');
        }
        return productStr.empty() ? "0" : productStr;
    }
};
