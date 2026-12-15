#include <iostream>
#include "TaskProcessor/TaskProcessor.h"

int main() {
    int taskNumber;
    int threadNumber;

    std::cout << "Enter number of tasks: ";
    std::cin >> taskNumber;

    std::cout << "Enter number of threads: ";
    std::cin >> threadNumber;

    TaskProcessor processor(taskNumber, threadNumber);
    processor.run();
    return 0;
}
