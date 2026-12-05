#include <iomanip>
#include <iostream>
#include <vector>

int main() {
int count = 0;
std::cout << "How many courses are you taking this semester? ";
if (!(std::cin >> count) || count <= 0) {
std::cerr << "Please enter a positive number of courses.\n";
return 1;
}

std::vector<double> grades(count);
double sum = 0.0;
for (int i = 0; i < count; ++i) {
std::cout << "Enter grade (0.0 - 4.0) for course " << (i + 1) << ": ";
std::cin >> grades[i];
sum += grades[i];
}

double gpa = sum / count;
std::cout << std::fixed << std::setprecision(2);
std::cout << "\nSemester GPA: " << gpa << '\n';
return 0;
}
