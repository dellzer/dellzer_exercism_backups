#include "raindrops.h"


namespace raindrops {

// TODO: add your solution here
    std::string convert(int number) {
        std::string result;
        if (number % 3  == 0) { 
            result += "Pling"; 
        } 
        if (number % 5 == 0) {
            result += "Plang";
        }
        if (number % 7 == 0) {
            result += "Plong";
        }

        if ((number % 3  != 0) && (number % 5 != 0) && (number % 7 != 0))
        { 
            return std::to_string(number); 
        }  else {
            return result;
        }
    }
}  // namespace raindrops
