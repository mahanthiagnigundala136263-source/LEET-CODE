
class LRUCache {
private:
    int capacity;

    list<pair<int, int>> cache;

    unordered_map<int, list<pair<int, int>>::iterator> mp;

public:
    LRUCache(int capacity) {
        this->capacity = capacity;
    }

    int get(int key) {
        if (mp.find(key) == mp.end()) {
            return -1;
        }

        // Get the node
        auto it = mp[key];

        // Move recently used node to front
        int value = it->second;
        cache.erase(it);
        cache.push_front({key, value});

        mp[key] = cache.begin();

        return value;
    }

    void put(int key, int value) {

        // If key already exists
        if (mp.find(key) != mp.end()) {
            cache.erase(mp[key]);
        }

        // Insert at front
        cache.push_front({key, value});
        mp[key] = cache.begin();

        // Remove least recently used element
        if (cache.size() > capacity) {
            int oldKey = cache.back().first;

            cache.pop_back();
            mp.erase(oldKey);
        }
    }
};
