//import the required libraries
#include<iostream>
#include<string>

//================================class declaration======================================//
//class name(lecturer)
class lecturer{
    //its access specifier
    public:
    //class member's variables
    std::string name;
    int age;
    std::string school;
    std::string course;
    std::string unit_name;
    int year;

    //member function
    void lecturers_details(){
        std::cout << "name: " << name << std::endl;
        std::cout << "age: " << age << std::endl;
        std::cout << "school: " << school << std::endl;
        std::cout << "course: " << course << std::endl;
        std::cout << "unit teaching: " << unit_name << std::endl;
        std::cout << "year: " << year << std::endl;
    }
};

//===================================creating an object from the class==============//
//the begining of our main function
int main()
{
    //lets create an object called "the_lecturer"
    lecturer the_lecturer;

    //lets get info about the lecturer using the "." operator
    the_lecturer.name = "Stephen";
    the_lecturer.age = 40;
    the_lecturer.school = "Kirinyaga University";
    the_lecturer.course = "Information Technology";
    the_lecturer.unit_name = "Object Oriented 1";
    the_lecturer.year = 2025;

    //call the method to display lecturers information
    the_lecturer.lecturers_details();

    return 0;
}
