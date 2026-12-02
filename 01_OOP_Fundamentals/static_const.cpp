#include <iostream>
#include <string>

class Students {
private:
    const int rollNumber;
    std::string name;
    double gpa;
    static int totalStudents;
    mutable int profileViews;

public:
    Students(int roll, const std::string& name, double gpa)
        : rollNumber(roll), name(name), gpa(gpa), profileViews(0) {
        totalStudents++;
    }

    void display() const {
        profileViews++;
        std::cout << "Roll Number: " << rollNumber << "\n"
                  << "Name: " << name << "\n"
                  << "GPA: " << gpa << "\n"
                  << "Total Students: " << totalStudents << "\n"
                  << "Profile Views: " << profileViews << "\n";
    }

    Students& setName(const std::string& name) {
        this->name = name;
        return *this;
    }

    Students& setGPA(double gpa) {
        if (gpa >= 0.0 && gpa <= 10.0) {
            this->gpa = gpa;
        } else {
            std::cout << "Invalid GPA! Must be between 0.0 and 10.0.\n";
        }
        return *this;
    }

    static int getTotalStudents() {
        return totalStudents;
    }

    ~Students() {
        totalStudents--;
        std::cout << "Destructor called. Remaining students: " << totalStudents << "\n";
    }
};

int Students::totalStudents = 0;

int main() {
    std::cout << "Before creating objects: " << Students::getTotalStudents() << "\n";

    Students s1(234, "Ashutosh", 8.12);
    s1.setName("Nashu").setGPA(9.21);

    s1.display(); 
    s1.display();

    return 0;
}