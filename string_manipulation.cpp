#include<iostream>
#include<string>

int main() {
    std::string first_name = "Zdravko";
    std::string last_name = "Anev";

    std::string full_name = first_name + " " + last_name;

    std::cout << full_name << std::endl;
    std::cout << "Lenght of full name: " << full_name.length() <<std::endl;
}