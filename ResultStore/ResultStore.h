#pragma once
#include <mutex>
#include <vector>
#include "Task/Task.h"

class ResultStore {
private:
    std::vector<Task> results;
    mutable std::mutex mutex;
    
public:
    ResultStore() = default;

    void add(const Task& task);
    std::vector<Task> getAll() const;
    int size() const;
};
