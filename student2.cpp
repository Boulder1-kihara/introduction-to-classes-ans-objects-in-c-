#include<iostream>
#include<string>

class student2{
    public:
    std::string name;
    int age;
    std::string course;
    std::string school;
    int year;

    void student2_details(){
        std::cout<<"student's name: "<<name<<std::endl;
        std::cout<<"students age: "<<age<<std::endl;
        std::cout<<"course: "<<course<<std::endl;
        std::cout<<"school: "<<school<<std::endl;
        std::cout<<"year of study: "<<year<<std::endl;
    }
};

int main()
{
    student2 the_student2;

    the_student2.name = "Abel";
    the_student2.age = 20;
    the_student2.course = "Information Technology";
    the_student2.school = "Kirinyaga University";
    the_student2.year = 2;

    //call the function
    the_student2.student2_details();

    return 0;
}