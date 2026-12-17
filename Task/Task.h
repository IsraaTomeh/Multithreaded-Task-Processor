#pragma once
#include <string>
#include <mutex>

class Task {
private:
    int id;
    std::string name;
    int duration;

    static std::mutex printMutex;

public:
    Task();
    Task(int id, const std::string& name, int duration);

    void execute() const;

    int getId() const;
    int getDuration() const;
    const std::string& getName() const;
};