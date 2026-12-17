#include <functional>
#include "ThreadManager/ThreadManager.h"

ThreadManager::ThreadManager(int threadsNumber) 
             : threadsNumber(threadsNumber) {}

ThreadManager::~ThreadManager() {
    joinAll();
}

void ThreadManager::start(TaskQueue& queue, ResultStore& results) {
    for (int i = 0; i < threadsNumber; i++) {
        workers.emplace_back(&ThreadManager::workerLoop, this,
                             std::ref(queue), std::ref(results));
    }
}

void ThreadManager::joinAll() {
    for (std::thread& thread : workers) {
        if (thread.joinable()) {
            thread.join();
        }
    }
}

void ThreadManager::workerLoop(TaskQueue& queue, ResultStore& results) {
    Task task;
    while (queue.pop(task)) { 
        task.execute();
        results.add(task);
    }
}