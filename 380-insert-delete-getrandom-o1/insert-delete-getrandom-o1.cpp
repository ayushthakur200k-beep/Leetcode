class RandomizedSet {
public:
    vector<int> nums;
    unordered_map<int, int> pos;

    RandomizedSet() {}

    bool insert(int val) {
        if (pos.count(val))
            return false;

        pos[val] = nums.size();
        nums.push_back(val);

        return true;
    }

    bool remove(int val) {
        if (!pos.count(val))
            return false;

        int index = pos[val];
        int last = nums.back();

        nums[index] = last;
        pos[last] = index;

        nums.pop_back();
        pos.erase(val);

        return true;
    }

    int getRandom() {
        return nums[rand() % nums.size()];
    }
};