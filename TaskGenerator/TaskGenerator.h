#pragma once
#include <string>
#include <random>
#include <vector>
#include "Task/Task.h"

class TaskGenerator {
private:
    int nextId;
    std::vector<std::string> names;
    int minMs;
    int maxMs;

    std::string getRandomName();
    int getRandomDuration();

public:
    TaskGenerator();

    std::vector<Task> generate(int taskNumber);
};