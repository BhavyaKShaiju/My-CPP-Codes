#include <iostream>
#include <list>              // Provides doubly linked list
#include <unordered_map>     // Provides hash map for fast lookup
using namespace std;

class LRUCache
{
    int capacity;            // Maximum number of elements the cache can store

    // Doubly linked list stores key-value pairs.
    // Front = Most Recently Used (MRU)
    // Back  = Least Recently Used (LRU)
    list<pair<int, int>> cache;

    // Stores key and iterator pointing to its corresponding list element.
    // This helps us find an element in O(1) average time.
    unordered_map<int, list<pair<int, int>>::iterator> cacheMap;

public:

    // Constructor: Initializes the cache capacity.
    LRUCache(int cap)
    {
        capacity = cap;
    }

    // GET: Returns the value corresponding to a key.
    int get(int key)
    {
        // Check whether the key exists in the unordered_map.
        if (cacheMap.find(key) == cacheMap.end())
        {
            return -1;       // Key not found
        }

        // Get the iterator pointing to the corresponding list element.
        auto it = cacheMap[key];

        // Move the accessed element to the front.
        // Because it has now become the Most Recently Used element.
        cache.splice(cache.begin(), cache, it);

        // Return the value.
        // first = key, second = value.
        return it->second;
    }

    // PUT: Inserts a new key-value pair or updates an existing key.
    void put(int key, int value)
    {
        // If capacity is zero or negative, nothing can be stored.
        if (capacity <= 0)
            return;

        // Check whether the key already exists.
        if (cacheMap.find(key) != cacheMap.end())
        {
            // Get the iterator of the existing element.
            auto it = cacheMap[key];

            // Update its value.
            it->second = value;

            // Move the updated element to the front.
            // It becomes the Most Recently Used element.
            cache.splice(cache.begin(), cache, it);

            return;
        }

        // Check whether the cache has reached its capacity.
        if (cache.size() == capacity)
        {
            // Get the key of the last element.
            // The last element is the Least Recently Used.
            int oldKey = cache.back().first;

            // Remove the last element from the list.
            cache.pop_back();

            // Remove the corresponding key from the unordered_map.
            cacheMap.erase(oldKey);
        }

        // Insert the new key-value pair at the front.
        // Newly inserted elements are considered Most Recently Used.
        cache.push_front({key, value});

        // Store the iterator of the newly inserted element in the map.
        cacheMap[key] = cache.begin();
    }
};

int main()
{
    // Create an LRU Cache with capacity 3.
    LRUCache lru(3);

    // Insert three key-value pairs.
    lru.put(1, 10);
    lru.put(2, 20);
    lru.put(3, 30);

    // Access key 1. It becomes the Most Recently Used.
    cout << lru.get(1) << endl;

    // Insert key 4. Cache is full, so least recently used key 2 is removed.
    lru.put(4, 40);

    // Key 2 was removed, so this returns -1.
    cout << lru.get(2) << endl;

    // Key 3 exists.
    cout << lru.get(3) << endl;

    // Key 4 exists.
    cout << lru.get(4) << endl;

    return 0;
}
