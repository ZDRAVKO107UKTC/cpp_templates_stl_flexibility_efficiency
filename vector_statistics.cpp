#include<iostream>
#include <vector>

int main() {
    std::vector<double> grades;
    grades.push_back(88.5);
    grades.push_back(92.3);
    grades.push_back(70.2);
    grades.push_back(65.0);
    grades.push_back(85.5);

    std::cout << "Grades: "<< grades.size() << std::endl;

    double sum = 0.0;
    for (size_t i = 0; i < grades.size(); ++i) {
        sum += grades[i];
    }

    double avg = sum / grades.size();
    std::cout << "Average: " << avg << std::endl;


    return 0;
}
