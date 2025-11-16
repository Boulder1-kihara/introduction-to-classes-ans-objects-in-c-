#include<iostream>
#include<string>

//lets create a classs
class student1{
    public:
    std::string name;
    int age;
    std::string year_of_study;
    std::string course;
    std::string school;

    void student1_details(){
        std::cout<<"name: "<< name << std::endl;
        std::cout<<"age: "<< age << std::endl;
        std::cout<<"year of study: "<< year_of_study << std::endl;
        std::cout<<"course of study: "<< course << std::endl;
        std::cout<<"school: "<< school << std::endl;
    }
};

int main()
{
    //lets create an object from the class
    student1 the_student;

    //access the class info using the (.)operator
    the_student.name = "Abel";
    the_student.age = 20;
    the_student.year_of_study = "year 2";
    the_student.course = "Information Technology";
    the_student.school = "Kirinyaga university";

    // call the function
    the_student.student1_details();

    return 0;
}