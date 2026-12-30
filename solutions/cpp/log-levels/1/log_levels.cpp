#include <string>

namespace log_line {
std::string message(std::string line) {
    // return the message
    if (line.find("WARNING") == 1) {
        return line.substr(11);
    } else if (line.find("ERROR") == 1) {
        return line.substr(9);
    } else {
        return line.substr(8);
    }
}

std::string log_level(std::string line) {
    // return the log level
    if (line.find("WARNING") == 1) {
        return "WARNING";
    } else if (line.find("ERROR") == 1) {
        return "ERROR";
    } else {
        return "INFO";
    }
}

std::string reformat(std::string line) {
    std::string message;
    std::string edited_line;
    // return the reformatted message
    if (line.find("WARNING") == 1) {
        edited_line = line.substr(11);
        message = edited_line + " (WARNING)";
        return message;
    } else if (line.find("ERROR") == 1) {
        edited_line = line.substr(9);
        message = edited_line + " (ERROR)";
        return message;
    } else {
        edited_line = line.substr(8);
        message = edited_line + " (INFO)";
        return message;
    }
}
}  // namespace log_line
