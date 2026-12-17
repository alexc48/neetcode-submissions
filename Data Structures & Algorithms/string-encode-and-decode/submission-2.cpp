class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded = "";
        for (const auto& str : strs) {
            int length = str.size();
            encoded += to_string(length);
            encoded += "#";
            encoded += str;
        }
        std::cout << encoded << '\n';
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> words;
        int i = 0;
        while (i < s.size()) {
            string str_length = "";
            while (s[i] != '#') {
                str_length+=s[i];
                i++;
            }
            i++;
            int length = std::stoi(str_length);
            string word = "";
            for (int j = 0; j < length; ++j) {
                word += s[i+j];
            }
            i += length;
            words.push_back(word);
        }
        return words; 
    }
};
