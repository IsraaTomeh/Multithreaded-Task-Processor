#pragma once
#include <queue>
#include <mutex>
#include <condition_variable>
#include "Task/Task.h"

class TaskQueue{
private:
    std::queue<Task> tasks;
    mutable std::mutex mutex;
    std::condition_variable cv;
    bool closed = false;

public:
    TaskQueue() = default;

    void push(const Task& task);
    bool pop(Task& out);
    void close();
    bool empty() const;
};