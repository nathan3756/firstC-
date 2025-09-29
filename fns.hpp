#ifndef GRADE_HPP
#define GRADE_HPP

#include <string>

// Function to calculate the letter grade based on score and style
template <typename T>
std::string customgrade(T score, const std::string& style) {
    if (score < 0 || score > 100) {
        return "?";  // Invalid score
    }

    if (style == "easy") {
        if (score >= 85) return "A";
        else if (score >= 70) return "B";
        else if (score >= 55) return "C";
        else if (score >= 40) return "D";
        else return "F";
    }
    else if (style == "strict") {
        if (score >= 90) return "A";
        else if (score >= 80) return "B";
        else if (score >= 70) return "C";
        else if (score >= 60) return "D";
        else return "F";
    }
    else {
        return "?";  // Invalid style
    }
}

#endif
