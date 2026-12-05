/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class BigInt {
    string digits;
public:
    BigInt() {
        digits = string();
    }
    BigInt(string integer) {
        digits = string(integer.rbegin(), integer.rend());
        for (int i = 0; i < digits.size(); ++i) {
            digits[i] -= '0';
        }
    }

    BigInt(long long integer) {
        while (integer) {
            digits.push_back(integer % 10);
            integer /= 10;
        }
    }

    BigInt operator += (long long integer) {
        BigInt bigInt = *this;

        for (int i = 0; i < bigInt.digits.size() && integer; ++i) {
            long long digit = bigInt.digits[i] + integer;
            bigInt.digits[i] = digit % 10;
            integer = digit / 10;
        }
        
        BigInt bigInt2;
        
        if (integer) bigInt2 = BigInt(integer);
        bigInt.digits.append(bigInt2.digits);
        return bigInt;
    }

    BigInt operator + (long long integer) {
        return *this += integer;
    }

    BigInt operator *= (long long integer) {
        BigInt bigInt = *this;
        long long carry = 0;
        for (int i = 0; i < bigInt.digits.size(); ++i) {
            long long digit = bigInt.digits[i] * integer + carry;
            bigInt.digits[i] = digit % 10;
            carry = digit / 10;
        }
        BigInt bigInt2 = BigInt(carry);
        bigInt.digits.append(bigInt2.digits);
        return bigInt;
    }

    BigInt operator * (long long integer) {
        return *(this) *= integer;
    }

    long long operator - (BigInt thatInt) {
        long long integer = 0;
        long long carry = 0;
        
        BigInt thisInt = *this;
        BigInt newInt;

        int i = 0;
        while (i < thisInt.digits.size() && i < thatInt.digits.size()) {
            thatInt.digits[i] += carry;
            carry = 0;

            if (thisInt.digits[i] < thatInt.digits[i]) {
                thisInt.digits[i] += 10;
                carry = 1;
            }
            newInt.digits.push_back(thisInt.digits[i] - thatInt.digits[i]);
            ++i;
        }

        while (i < thisInt.digits.size()) {
            if (carry) {
                thisInt.digits[i] -= carry;
                carry = 0;
            }
            newInt.digits.push_back(thisInt.digits[i]);
            ++i;
        }
        while (newInt.digits.size() && newInt.digits.back() == 0) {
            newInt.digits.pop_back();
        }

        return newInt.toInt();
    }

    long long toInt() {
        long long integer = 0;
        long long SHIFT = 1;

        for (int i = 0; i < digits.size(); ++i) {
            integer = SHIFT * digits[i] + integer;
            SHIFT *= 10;
        }

        return integer;
    }

    string toString() {
        if (!digits.size()) return "0";

        string integer = string();
        for (int i = digits.size() - 1; i >= 0; --i) {
            integer.push_back(digits[i] + '0');
        }
        return integer;
    }
};

ostream& operator << (ostream&out, BigInt bigInt) {
    out << bigInt.toString();
    return out;
}

class Solution {
private:
    int max_width;

    void calculateWidth(TreeNode* node, unordered_map<int, BigInt>& widthByDepth, int depth, BigInt nodeNumber) {
        if (node == 0) return;

        if (widthByDepth.find(depth) == widthByDepth.end()) {
            widthByDepth[depth] = nodeNumber;
        } else {
            max_width = max(max_width, (int) (widthByDepth[depth] - nodeNumber));
        }

        calculateWidth(node->right, widthByDepth, depth + 1, nodeNumber * 2 + 1);
        calculateWidth(node->left, widthByDepth, depth + 1, nodeNumber * 2);
    }
public:
    int widthOfBinaryTree(TreeNode* root) {
        max_width = 0;
        unordered_map<int, BigInt> widthByDepth;

        calculateWidth(root, widthByDepth, 0, 0);

        return max_width + 1;
    }
};
