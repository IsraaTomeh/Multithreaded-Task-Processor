#pragma once
#include <string>
#include <random>
#include <vector>
#include "Task/Task.h"

class TaskGenerator {
private:
    int nextId;

    std::string getRandomName();
    int getRandomDuration();

public:
    TaskGenerator();

    std::vector<Task> generate(int taskNumber);
};