/*
 *Author: Isabelle Mizaki
 *Date: 1/27/26
 *purpose:
 *AI: no generative AI
 *
 */
#include <iostream>
#include <vector>
//function prototypes
int displayMenu();
void runMenu();

int main() {
    // Initialization
    runMenu();
    // Cleanup
    return 0;
}
// Function to display the menu
int displayMenu() {
    std::cout << "\nMenu:\n";
    std::cout << "1. Add a Grade to the gradebook\n";
    std::cout << "2. Display All Grades\n";
    std::cout << "3. Calculate Average Grade\n";
    std::cout << "4. Find Highest and Lowest Grade\n";
    std::cout << "5. Count Grades Above Threshold\n";
    std::cout << "0. Exit\n";
    std::cout << "Enter your choice: ";
    int choice;
    std::cin >> choice;
    return choice;
}
// Function to run the menu loop
void runMenu() {
    int choice; //The menu selection
    int grade; //the grade
    grade = 0;
    int threshold; //this will be the threshold
    std::vector<int> gradeList; //the list of grades
    int average = 0;
    int gradesabovethreshold = 0;
    int highestGrade;
    int lowestGrade;
    unsigned int i;
    do{
        switch (choice = displayMenu()) {
            case 1:
                std::cout << "Alright :3. Now, input what grade you wish to add to the gradebook: ";
                std::cin >> grade;
                std::cout << std::endl;
                gradeList.push_back(grade);
                std::cout << "Alright >^.^*< The grade is in." << std::endl;
                break;
            case 2:
                std::cout << "Alright :3. Here's all the grades" << std::endl;
                for (i = 0; i < gradeList.size(); ++i) {
                    std::cout << gradeList.at(i) << std::endl;
                }
                std::cout << "Alright >^.^*<. That's all of them." << std::endl;
                break;
            case 3:
                std::cout << "Alright :3. Here's the average of all the grades" << std::endl;
                for (i = 0; i < gradeList.size(); ++i) {
                    average = average + gradeList.at(i);
                }
                average = average / gradeList.size();
                std::cout << "Alright >^.^*<. The average is:" << average << "." <<std::endl;
                break;
            case 4:
                std::cout << "Alright :3. Here's the highest and lowest grades." << std::endl;
                std::cout << "Let's start with the highest grade." << std::endl;
                for (i = 0; i < gradeList.size(); ++i) {
                    if (gradeList.at(i) > highestGrade) {
                        highestGrade = gradeList.at(i);
                    }
                }
                std::cout << "Alright :3. The highest grade is: " << highestGrade << "." <<std::endl;
                std::cout << "Now, the lowest grade >^.^*<" << std::endl;
                for (i = 0; i < gradeList.size(); ++i) {
                    if (gradeList.at(i) < lowestGrade) {
                        lowestGrade = gradeList.at(i);
                    }
                }
                std::cout << "Alright :3. The lowest grade is: " << lowestGrade << "." <<std::endl;
                break;
            case 5:
                std::cout << "Alright :3. Before we go any further, what would the threshold be: ";
                std::cin >> threshold;
                std::cout << std::endl;
                std::cout << "Alright >^.^*<. Just give me a second to calculate this :3" << std::endl;
                for (i = 0; i < gradeList.size(); ++i) {
                    if (gradeList.at(i) >= threshold) {
                        gradesabovethreshold = gradesabovethreshold + 1;
                    }
                }
                break;
            case 0:
                std::cout << "Exiting program. bai :3\n";
                break;
            default:
                std::cout << "Invalid choice >^>.<^*<. Please try again.\n";
                break;
        }
        //End of menu selection if 0 was selected
    } while (choice != 0);
}