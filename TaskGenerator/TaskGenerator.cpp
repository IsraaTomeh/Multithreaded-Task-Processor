#include <cstdlib>
#include <ctime>
#include "TaskGenerator/TaskGenerator.h"

TaskGenerator::TaskGenerator()
             : nextId(1),
               names{"Compile", "Render", "Download", "Upload", "Backup",
               "Encrypt", "Analyze", "Index", "Compress", "Sync"},
               minMs(100),
               maxMs(500)
{
    std::srand(static_cast<unsigned int>(std::time(nullptr)));
}

std::vector<Task> TaskGenerator::generate(int taskNumber) {
    std::vector<Task> tasks;
    tasks.reserve(taskNumber);
    for (int i = 0; i < taskNumber; i++) {
        tasks.emplace_back(nextId++, getRandomName(), getRandomDuration());
    }
    return tasks;
}

std::string TaskGenerator::getRandomName() {
    int index = std::rand() % names.size();
    return names[index];
}

int TaskGenerator::getRandomDuration() {
    return minMs + std::rand() % (maxMs - minMs + 1);
}