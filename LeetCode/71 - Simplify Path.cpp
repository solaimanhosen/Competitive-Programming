class Solution {
public:
    string simplifyPath(string path) {

        vector<string> components;
        string component;
        
        for (int i = 0; i < path.length(); i++) {
            if (path[i] == '/') {
                if (component.size()) {
                    if (component.length() == 0 || component.compare(".") == 0) {
                        component = "";
                        continue;
                    } else if (component.compare("..") != 0) {
                        components.push_back(component);
                    } else if (component.compare("..") == 0 && components.size() > 0) {
                        components.pop_back();
                    }
                    component = "";
                }
            } else {
                component += path[i];
            }
        }
        
        if (component.size()) {
            if (component.length() == 0 || component.compare(".") == 0) {

            } else if (component.compare("..") != 0) {
                components.push_back(component);
            } else if (component.compare("..") == 0 && components.size() > 0) {
                components.pop_back();
            }
        }
        
        string result = string();
        for (auto component : components) {
            result += "/";
            result += component;
        }
        return result.length() > 0 ? result : "/";
    }
};
