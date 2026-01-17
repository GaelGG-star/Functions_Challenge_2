// Programmer: [Gael Garcia Guzman]
// Date:       [1/17/2026]
// Purpose:    calculating the average score and gives a letter grade
#include <iostream>

// Function Prototypes
void inputGrades(double& g1, double& g2, double& g3);
double calculateAverage(const double g1, const double g2, const double g3);
char getLetterGrade(const double average);

// Main Function
int main() {
    double grade1 = 0.0, grade2 = 0.0, grade3 = 0.0;
    double average = 0.0;
    int choice;

    do {
        std::cout << "\nSelect an option:" << std::endl;
        std::cout << "1. Input Grades" << std::endl;
        std::cout << "2. Calculate and Display Average" << std::endl;
        std::cout << "3. Assign and Display Letter Grade" << std::endl;
        std::cout << "4. Quit" << std::endl;
        std::cout << "Enter choice: ";
        std::cin >> choice;

        switch (choice) {
            case 1: // Input Grades
                inputGrades(grade1, grade2, grade3);
                break;
            case 2: // Calculate and Display Average
                average = calculateAverage(grade1, grade2, grade3);
                std::cout << "Average: " << average << std::endl;
                break;
            case 3: // Assign and Display Letter Grade
                average = calculateAverage(grade1, grade2, grade3);
                std::cout << "Letter Grade: " << getLetterGrade(average) << std::endl;
                break;
            case 4: // Quit
                std::cout << "Quitting..." << std::endl;
                break;
            default: // Invalid choice
                std::cout << "Invalid choice. Please try again." << std::endl;
        }
    } while (choice != 4);

    return 0;
}

// Function Definitions for Grades
void inputGrades(double& g1, double& g2, double& g3) {
    std::cout << "Enter grade 1: ";
    std::cin >> g1;
    std::cout << "Enter grade 2: ";
    std::cin >> g2;
    std::cout << "Enter grade 3: ";
    std::cin >> g3;
}

// Function Definitions for Average
double calculateAverage(const double g1, const double g2, const double g3) {
    return (g1 + g2 + g3) / 3.0;
}

// Function Definitions for Letter Grade
char getLetterGrade(const double average) {
    if (average >= 90) return 'A';
    else if (average >= 80) return 'B';
    else if (average >= 70) return 'C';
    else if (average >= 60) return 'D';
    else return 'F';
}