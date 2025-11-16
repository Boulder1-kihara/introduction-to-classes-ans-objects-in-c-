#include<iostream>
#include<string>

//===================================define the class===================================//
//create a class called lecturer2
class leccturer2
{
    //define its access specifier
    public:
    //declare lecturer's variable names
    std::string name;
    int age;
    std::string school;
    std::string course;
    std::string unit;
    int year;

    //creating a member function
    void lecturers_2_details(){
        std::cout << "lecturer's name: "<< name << std::endl;
        std::cout << "lecturer's age: "<< age << std::endl;
        std::cout <<"current school: "<<school<<std::endl;
        std::cout<< "course teaching: "<<course<<std::endl;
        std::cout << "unit teaching: "<<unit<<std::endl;
        std::cout << "current year: "<<year<<std::endl;
    }

    
};
//=============================creating an object fom the class==================//
int main()
{
    //naming the object
    leccturer2 the_lecturer2;

    the_lecturer2.name = "Edwin";
    the_lecturer2.age = 40;
    the_lecturer2.school = "Kirirnyaga University";
    the_lecturer2.course = "Information Technology";
    the_lecturer2.unit = "Operating Systems";
    the_lecturer2.year = 1;

    //call the method to display lecturers 2 details
    the_lecturer2.lecturers_2_details();

    return 0;
}