class Solution {
public:
    unordered_set<int> uSet;
    bool isHappy(int n) {
        cout << n << endl;
        if (n == 1) return true;
        if (uSet.count(n)) return false;
        uSet.insert(n);
        int s = 0; 
        while (n != 0) {
            int d = n % 10;
            s += (d * d);
            n /= 10;
        }
        return isHappy(s);
    }
};
