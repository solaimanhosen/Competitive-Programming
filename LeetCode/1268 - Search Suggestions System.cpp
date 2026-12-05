class Compare {
public:
	bool operator() (std::string left, std::string right) {
		if (left.compare(right) >= 0) return true;
		return false;
	}
};

class Solution {

public:
	vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) {
		map<std::string, priority_queue <std::string, std::vector<std::string>, Compare>> mm;
		string product;
		for (int i = 0; i < (int)products.size(); i++) {
			product = "";
			for (int j = 0; j < (int)products[i].size(); j++) {
				product += products[i][j];
				mm[product].push(products[i]);
			}
		}
		product = "";
		vector<vector<std::string>> ret = vector<vector<std::string>>();
		for (int i = 0; i < (int)searchWord.size(); i++) {
			product += searchWord[i];
			int rowSize = 0;
			vector<string> row;
			while (rowSize < 3 && !mm[product].empty()) {
				row.push_back(mm[product].top());
				mm[product].pop();
				rowSize++;
			}
			ret.push_back(row);
		}
		return ret;
	}
};
