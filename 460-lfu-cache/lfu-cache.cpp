class LFUCache {
public:
    int capacity, minFreq;

    unordered_map<int, pair<int, int>> cache;
    unordered_map<int, list<int>> freqList;
    unordered_map<int, list<int>::iterator> pos;

    LFUCache(int capacity) {
        this->capacity = capacity;
        minFreq = 0;
    }

    void update(int key) {
        int freq = cache[key].second;

        freqList[freq].erase(pos[key]);

        if (freqList[freq].empty() && minFreq == freq)
            minFreq++;

        cache[key].second++;
        freqList[freq + 1].push_front(key);
        pos[key] = freqList[freq + 1].begin();
    }

    int get(int key) {
        if (!cache.count(key))
            return -1;

        update(key);
        return cache[key].first;
    }

    void put(int key, int value) {
        if (capacity == 0) return;

        if (cache.count(key)) {
            cache[key].first = value;
            update(key);
            return;
        }

        if (cache.size() == capacity) {
            int oldKey = freqList[minFreq].back();
            freqList[minFreq].pop_back();

            cache.erase(oldKey);
            pos.erase(oldKey);
        }

        cache[key] = {value, 1};
        freqList[1].push_front(key);
        pos[key] = freqList[1].begin();
        minFreq = 1;
    }
};