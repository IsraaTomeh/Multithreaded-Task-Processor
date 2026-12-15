#pragma once
#include "ResultStore/ResultStore.h"
#include "TaskGenerator/TaskGenerator.h"
#include "TaskQueue/TaskQueue.h"
#include "ThreadManager/ThreadManager.h"

class TaskProcessor {
private:
    int tasksNumber;
    int threadsNumber;
    double totalTime;

    TaskGenerator generator;
    TaskQueue queue;
    ResultStore results;
    ThreadManager threads;

public:
    TaskProcessor(int tasksNumber, int threadsNumber);

    void run();
    void printSummary() const;
};