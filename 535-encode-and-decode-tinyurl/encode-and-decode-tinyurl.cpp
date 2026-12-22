class Solution {
    unordered_map<string, string> mp;
    int id = 0;

public:
    string encode(string longUrl) {
        string key = to_string(id++);
        mp[key] = longUrl;
        return "http://tinyurl.com/" + key;
    }

    string decode(string shortUrl) {
        string key = shortUrl.substr(shortUrl.find_last_of('/') + 1);
        return mp[key];
    }
};