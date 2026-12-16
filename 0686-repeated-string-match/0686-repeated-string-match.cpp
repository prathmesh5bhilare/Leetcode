class Solution {
private:
    bool rabinKarp(const string& text, const string& pattern) {
        int n = text.length(), m = pattern.length();
        if (m > n) return false;

        long long d = 256, q = 1000000007;
        long long pHash = 0, tHash = 0, h = 1;

        for (int i = 0; i < m - 1; i++) {
            h = (h * d) % q;
        }

        for (int i = 0; i < m; i++) {
            pHash = (d * pHash + pattern[i]) % q;
            tHash = (d * tHash + text[i]) % q;
        }

        for (int i = 0; i <= n - m; i++) {
            if (pHash == tHash) {
                if (text.substr(i, m) == pattern) return true;
            }
            if (i < n - m) {
                tHash = (d * ((tHash - (text[i] * h) % q + q) % q) + text[i + m]) % q;
            }
        }
        return false;
    }

public:
    int repeatedStringMatch(string a, string b) {
        string repeated = a;
        int count = 1;

        while (repeated.length() < b.length()) {
            repeated += a;
            count++;
        }

        if (rabinKarp(repeated, b)) return count;
        if (rabinKarp(repeated + a, b)) return count + 1;

        return -1;
    }
};
