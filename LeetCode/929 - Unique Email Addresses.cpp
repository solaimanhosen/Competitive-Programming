class Solution {
public:
    int numUniqueEmails(vector<string>& emails) {
        set<string> emailSet;
        
        for (string email : emails) {
            string filteredEmail = "";
            bool at = false;
            bool plus = false;
            for (char ch : email) {
                if (at) filteredEmail += ch;
                else {
                    if (ch == '@') {
                        filteredEmail += ch;
                        at = true;
                    }
                    else if (ch == '+') plus = true;
                    else {
                        if (!plus) {
                            if (ch == '.') continue;
                            filteredEmail += ch;
                        }
                    }
                }
            }
            emailSet.insert(filteredEmail);
        }
        return emailSet.size();
    }
};
