#include <iostream>
#include <sstream>
#include <string>
#include <cstdlib>
#include "TaskProcessor/TaskProcessor.h"

static int read(const std::string& prompt, int min,
                const std::string& rangeError) {
    std::string line;
    int value;

    while (true) {
        std::cout << prompt;

        if (!std::getline(std::cin, line)) {
            std::exit(1);
        }

        std::istringstream input(line);
        char extra;
        
        if (!(input >> value) || (input >> extra)) {
            std::cout << "Not a valid integer. Try again.\n";
        }
        else if (value < min) {
            std::cout << rangeError << " Try again.\n";
        }
        else {
            return value;
        }
    }
}


int main() {
    int taskNumber = read("Number of tasks: ", 0,
                          "Number of tasks cannot be negative.");
    int threadNumber = read("Number of threads: ", 1,
                            "Number of threads must be greater than 0.");

    try {
        TaskProcessor processor(taskNumber, threadNumber);
        processor.run();
    } catch (const std::exception& e) {
        std::cout << "Caught: " << e.what() << "\n";
        return 1;
    }

    return 0;
}