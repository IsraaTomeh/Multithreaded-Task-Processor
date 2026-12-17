#include "ResultStore/ResultStore.h"

void ResultStore::add(const Task& task) {
    std::lock_guard<std::mutex> lock(mutex);
    results.push_back(task);
}

std::vector<Task> ResultStore::getAll() const {
    std::lock_guard<std::mutex> lock(mutex);
    return results;
}

int ResultStore::size() const {
    std::lock_guard<std::mutex> lock(mutex);
    return static_cast<int>(results.size());
}