#include <cstdlib>
#include <ctime>
#include <array>
#include <string_view>
#include "TaskGenerator/TaskGenerator.h"

namespace {
constexpr std::array<std::string_view, 10> taskNames{
    "Compile", "Render", "Download", "Upload", "Backup",
    "Encrypt", "Analyze", "Index", "Compress", "Sync"};

constexpr int minDurationMs = 100;
constexpr int maxDurationMs = 500;
}

TaskGenerator::TaskGenerator() : nextId(1) {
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
    int index = std::rand() % taskNames.size();
    return std::string(taskNames.at(index));
}

int TaskGenerator::getRandomDuration() {
    return minDurationMs + std::rand() % (maxDurationMs - minDurationMs + 1);
}