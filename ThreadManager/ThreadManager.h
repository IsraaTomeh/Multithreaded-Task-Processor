#pragma once
#include <thread>
#include <vector>
#include "ResultStore/ResultStore.h"
#include "TaskQueue/TaskQueue.h"

class ThreadManager {
private:
    int threadsNumber;
    std::vector<std::thread> workers;

    void workerLoop(TaskQueue& queue, ResultStore& results);

public:
    explicit ThreadManager(int threadsNumber);
    ~ThreadManager();

    void joinAll();
    void start(TaskQueue& queue, ResultStore& results);
};