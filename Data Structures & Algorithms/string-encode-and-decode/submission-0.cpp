class Solution {
public:

vector<uint8_t> to_base256_bytes(const string& str) {
    return vector<uint8_t>(str.begin(), str.end());
}

    string encode(vector<string>& strs) {

        string result;
       for (const string& s : strs) { 
            for (unsigned char ch : s) {
                string bits8 = bitset<8>(ch).to_string(); // e.g., "01001000" for 'H'
                result += bits8;
            }
            result += ",";
    }
        return result;
    }

    vector<string> decode(string s) {

        vector<string> result;
        string current_str;

        int i = 0;
        while (i < s.size()) {
            if (s[i] == ',') {
                result.push_back(current_str);
                current_str.clear();
                ++i;
                continue;
            }

        string bits = s.substr(i, 8);
        current_str.push_back(static_cast<char>(stoi(bits, nullptr, 2)));
        i += 8;
    }

        return result;

    }
};
