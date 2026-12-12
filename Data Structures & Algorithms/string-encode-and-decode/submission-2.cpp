class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded_string;
        int size;
        string temp;
        char seperator = '#';
        for(const auto& word:strs){
            size = word.size();
            temp = to_string(size) + seperator + word;
            encoded_string += temp;
        }
        return encoded_string;
    }

    vector<string> decode(string s) {
        vector<string> decode_string;
        char seperator = '#';
        size_t i = 0;
        int word_length;
        string temp1, temp2;

        while (i < s.length()) {
            temp1.clear();

            while (s[i] != seperator) {
                temp1 += s[i++];
            }

            word_length = stoi(temp1);
            i++;  // Skip '#'

            for (int k = 0; k < word_length; k++) {
                temp2 += s[i++];
            }

            decode_string.push_back(temp2);
            temp2.clear();
        }

        return decode_string;
    }
};
