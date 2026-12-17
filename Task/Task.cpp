#include <thread>
#include <chrono>
#include <iostream>
#include <format>
#include <thread>
#include <sstream>
#include "Task/Task.h"

std::mutex Task::printMutex;

Task::Task() : id(0), name(""), duration(0) {}

Task::Task(int id, const std::string& name, int duration)
    :id(id), name(name), duration(duration) {}

void Task::execute() const {
    std::this_thread::sleep_for(std::chrono::milliseconds(duration));

    std::lock_guard<std::mutex> lock(printMutex);

    std::ostringstream ss;
    ss << std::this_thread::get_id();
    std::cout << std::format("[Thread ID: {}] Task {} ({}) finished after {} ms\n",
                             ss.str(), id, name, duration
);
}

int Task::getId() const {
    return id;
}

const std::string& Task::getName() const {
    return name;
}

int Task::getDuration() const {
    return duration;
}