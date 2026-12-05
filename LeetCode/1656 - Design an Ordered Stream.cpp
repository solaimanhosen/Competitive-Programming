class OrderedStream {
    int ptr;
    int length;
    vector <string> dataList;
public:
    OrderedStream(int n) {
        ptr = 1;
        length = n;
        dataList = vector<string>(n+1);
    }
    
    vector<string> insert(int idKey, string value) {
        dataList[idKey] = value;
        vector<string> result;
        while (ptr <= length && dataList[ptr].length() != 0) {
            result.push_back(dataList[ptr]);
            ptr++;
        }
        return result;
    }
};

/**
 * Your OrderedStream object will be instantiated and called as such:
 * OrderedStream* obj = new OrderedStream(n);
 * vector<string> param_1 = obj->insert(idKey,value);
 */
