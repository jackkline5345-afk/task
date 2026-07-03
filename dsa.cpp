#include <iostream>

int main() {
    // Создаем несколько переменных
    int student_id = 25;
	int numbers[10];
for (int i=0; i<10; i++) {
 numbers[i]=i;
 } 
    std::string project_name = "Laboratory 6";
    double version = 2.0;

    std::cout « "Project: " « project_name « " (v" « version « ")" « std::endl;
    return 0;
}