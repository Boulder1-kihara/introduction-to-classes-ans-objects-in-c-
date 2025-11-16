#include<iostream>
#include<string>

//define and call the class
class student3{
    //set its access specifier which is public
    public:
    std::string name;
    int age;
    std::string gender;
    std::string course;
    std::string school;
    int year;

    void students3_details(){
        std::cout<<"students name: "<<name<<std::endl;
        std::cout<<"students age: "<<age<<std::endl;
        std::cout<<"gender: "<<gender<<std::endl;
        std::cout<<"course: "<<course<<std::endl;
        std::cout<<"school: "<<school<<std::endl;
        std::cout<<"year: "<<year<<std::endl;
    }
};

int main()
{
    //create the object
    student3 the_student3;

    //access the members
    the_student3.name = "Abel";
    the_student3.age = 20;
    the_student3.gender = "male";
    the_student3.course = "Information Technology";
    the_student3.school = "Kirinyaga University";
    the_student3.year = 2;

    the_student3.students3_details();

    return 0;
}