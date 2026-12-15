#include <chrono>
#include <iostream>
#include <vector>
#include "TaskProcessor/TaskProcessor.h"

TaskProcessor::TaskProcessor(int tasksNumber, int threadsNumber)
             : tasksNumber(tasksNumber),
               threadsNumber(threadsNumber),
               totalTime(0.0),
               threads(threadsNumber) {
    if(tasksNumber < 0){
        throw std::invalid_argument("tasksNumber must not be negative");
    }
    if(threadsNumber < 1){
        throw std::invalid_argument("threadsNumber must not be less than 1");
    }
}

void TaskProcessor::run() {
    using clock = std::chrono::steady_clock;
    auto begin = clock::now();

    struct ShutdownGuard {
        TaskQueue& queue;
        ThreadManager& threads;
        ~ShutdownGuard() {
            queue.close();
            threads.joinAll();
        }
    } guard{queue, threads};

    threads.start(queue, results);

    std::vector<Task> tasks = generator.generate(tasksNumber);
    for (const Task& task : tasks) {
        queue.push(task);
    }
    queue.close();

    threads.joinAll();

    auto end = clock::now();
    totalTime = std::chrono::duration<double, std::milli>(end - begin).count();

    printSummary();
}

void TaskProcessor::printSummary() const {
    std::cout << "\n======== Summary ========\n"
              << "Tasks requested : " << tasksNumber << "\n"
              << "Tasks completed : " << results.size() << "\n"
              << "Threads used    : " << threadsNumber << "\n"
              << "Total time      : " << totalTime << " ms\n";
}
