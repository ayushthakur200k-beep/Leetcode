class RandomizedCollection {
public:
    vector<int> nums;
    unordered_map<int, unordered_set<int>> pos;

    RandomizedCollection() {}

    bool insert(int val) {
        bool first = !pos.count(val);

        nums.push_back(val);
        pos[val].insert(nums.size() - 1);

        return first;
    }

    bool remove(int val) {
        if (!pos.count(val) || pos[val].empty())
            return false;

        int index = *pos[val].begin();
        pos[val].erase(index);

        int last = nums.back();
        nums[index] = last;

        if (index != nums.size() - 1) {
            pos[last].erase(nums.size() - 1);
            pos[last].insert(index);
        }

        nums.pop_back();

        if (pos[val].empty())
            pos.erase(val);

        return true;
    }

    int getRandom() {
        return nums[rand() % nums.size()];
    }
};