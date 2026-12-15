#include "TaskQueue/TaskQueue.h"

void TaskQueue::push(const Task& task) {
    {
        std::lock_guard<std::mutex> lock(mutex);
        tasks.push(task);
    }
    cv.notify_one();
}

bool TaskQueue::pop(Task& out) {
    std::unique_lock<std::mutex> lock(mutex);
    cv.wait(lock, [this]{
        return !tasks.empty() || closed;
    });

    if (tasks.empty()) {
        return false;
    }
    out = tasks.front();
    tasks.pop();
    return true;
}

void TaskQueue::close() {
    {
        std::lock_guard<std::mutex> lock(mutex);
        closed = true;
    }
    cv.notify_all();
}

bool TaskQueue::empty() const {
    std::lock_guard<std::mutex> lock(mutex);
    return tasks.empty();
}