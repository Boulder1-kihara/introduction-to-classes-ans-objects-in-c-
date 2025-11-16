#include<iostream>
#include<string>

//============================creation of a class begins=======================//
//a class by the name lecturer 3
class lecturer3
{
    //the access specifier
    public:
    //lets introduce data members
    std::string name;
    int age;
    std::string school;
    std::string course;
    std::string unit;
    int year;

    //creating a member function called lecturer3_details
    void lecturer3_details(){
        std::cout << "Lecturer's name: "<< name <<std::endl;
        std::cout << "lecturer's age: "<< age <<std::endl;
        std::cout << "school: " << school <<std::endl;
        std::cout << "course: " << course <<std::endl;
        std::cout << "unit teaching: "<< unit <<std::endl;
        std::cout << "school: "<< year <<std::endl;
    }
};
//creation of an obbect called "the_lecturer_3"
int main(){
    lecturer3 the_lecturer_3;

    //access the class info using the "." operator
    the_lecturer_3.name = "paul";
    the_lecturer_3.age = 50;
    the_lecturer_3.school = "Kirinyaga University";
    the_lecturer_3.unit = "Analog Electronics";
    the_lecturer_3.course = "Information Technology";
    the_lecturer_3.year = 2024;

    //calling the function "lecturer3 details" to display them
    the_lecturer_3.lecturer3_details();

    return 0;
}


