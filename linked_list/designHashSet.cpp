class MyHashSet {
private:
    static constexpr int BUCKET_COUNT = 769; // Prime number reduces collisions
    std::vector<std::list<int>> buckets;

    int hash(int key) const {
        return key % BUCKET_COUNT;
    }

public:
    MyHashSet() : buckets(BUCKET_COUNT) {}

    void add(int key) {
        int idx = hash(key);
        auto& bucket = buckets[idx];
        if (std::find(bucket.begin(), bucket.end(), key) == bucket.end()) {
            bucket.push_back(key);
        }
    }

    void remove(int key) {
        int idx = hash(key);
        auto& bucket = buckets[idx];
        auto it = std::find(bucket.begin(), bucket.end(), key);
        if (it != bucket.end()) {
            bucket.erase(it);
        }
    }

    bool contains(int key) const {
        int idx = hash(key);
        const auto& bucket = buckets[idx];
        return std::find(bucket.begin(), bucket.end(), key) != bucket.end();
    }
};
