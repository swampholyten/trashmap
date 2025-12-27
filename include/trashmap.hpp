#pragma once

#include <atomic>
#include <memory>
#include <optional>
#include <functional>

template <typename Key, typename Value, typename Hash = std::hash<Key>>
class Trashmap {
public:
    Trashmap(size_t initial_capacity = 16);
    ~Trashmap();

    bool insert(const Key& key, const Value& value);
    bool remove(const Key& key);
    std::optional<Value> find(const Key& key) const;
    size_t size() const;

private:
    // TODO: Implement internal data structure
};
