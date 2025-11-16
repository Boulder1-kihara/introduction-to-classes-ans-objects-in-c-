#include<iostream>
#include<string>

class requirements{
    public:
    int length;
    int width;

    void area_requirements(){
        std::cout<<"input length: "<<length<<std::endl;
        std::cout<<"input width: "<<width<<std::endl;
    }
};

int main()
{
    requirements rectangles_area;

    rectangles_area.length = 10;
    rectangles_area.width = 5;

    int area = rectangles_area.length *rectangles_area.width;

    std::cout<<"the area of the rectangle is: "<<area<<std::endl;

    rectangles_area.area_requirements();

    return 0;
}