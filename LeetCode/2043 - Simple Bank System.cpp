class Bank {
    static const int LIMIT = 100002;
    long long accounts[LIMIT];
    int n;
    bool isValidAccount(int num) {
        if (num >= 1 && num <= n) return true;
        return false;
    }
public:
    Bank(vector<long long>& balance) {
        n = balance.size();
        for (int i = 1; i <= n; i++) {
            accounts[i] = balance[i-1];
            //cout << "i: " << i << " " << "balance: " << accounts[i] << endl;
        }
    }
    
    bool transfer(int account1, int account2, long long money) {
        //cout << account1 << " " << account2 << " " << money << endl;
        //cout << accounts[account1] << endl;
        
        if (isValidAccount(account1) && isValidAccount(account2) && accounts[account1] - money >= 0) {
            accounts[account1] -= money;
            accounts[account2] += money;
            return true;
        }
        return false;
    }
    
    bool deposit(int account, long long money) {
        if (isValidAccount(account)) {
            accounts[account] += money;
            return true;
        }
        return false;
    }
    
    bool withdraw(int account, long long money) {
        if (isValidAccount(account) && accounts[account] - money >= 0) {
            accounts[account] -= money;
            return true;
        }
        return false;
    }
};

/**
 * Your Bank object will be instantiated and called as such:
 * Bank* obj = new Bank(balance);
 * bool param_1 = obj->transfer(account1,account2,money);
 * bool param_2 = obj->deposit(account,money);
 * bool param_3 = obj->withdraw(account,money);
 */
