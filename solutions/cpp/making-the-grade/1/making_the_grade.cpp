#include <array>
#include <string>
#include <vector>
#include <cmath>

// Round down all provided student scores.
std::vector<int> round_down_scores(std::vector<double> student_scores) {
    // TODO: Implement round_down_scores
    std::vector<int> student_score_rounded;
    for (int i = 0; i < student_scores.size(); i++) {
        int temp_num = static_cast<int>(student_scores[i]);
        student_score_rounded.emplace_back(temp_num);
    }
    return student_score_rounded;
}

// Count the number of failing students out of the group provided.
int count_failed_students(std::vector<int> student_scores) {
    // TODO: Implement count_failed_students
    int failed = 0;
    for (int i = 0; i < student_scores.size(); i++) {
        if (student_scores[i] <= 40) {
            failed++;
        }
    }
    return failed;
}

// Create a list of grade thresholds based on the provided highest grade.
std::array<int, 4> letter_grades(int highest_score) {
    // TODO: Implement letter_grades
    std::array<int, 4> score_arr;
    score_arr[0] = 41;
    int interval = (highest_score - 40) / 4;
    score_arr[1] = 41 + interval;
    score_arr[2] = 41 + interval + interval;
    score_arr[3] = 41 + interval + interval + interval;
    return score_arr;
}

// Organize the student's rank, name, and grade information in ascending order.
std::vector<std::string> student_ranking(
    std::vector<int> student_scores, std::vector<std::string> student_names) {
    // TODO: Implement student_ranking
    std::vector<std::string> student_formatted{student_names.size()};
    int alt_inc = 1;
    for (int i = 0; i < student_scores.size(); i++) {
        std::string temp_name = std::to_string(alt_inc) + ". " + student_names.at(i) + ": " + std::to_string(student_scores.at(i));
        student_formatted[i] = temp_name;
        alt_inc++;
    }
    return student_formatted;
}

// Create a string that contains the name of the first student to make a perfect
// score on the exam.
std::string perfect_score(std::vector<int> student_scores,
                          std::vector<std::string> student_names) {
    // TODO: Implement perfect_score
    for (int i = 0; i < student_scores.size(); i++) {
        if (student_scores[i] == 100) {
            return student_names[i];
        }
    }
    return "";
}
