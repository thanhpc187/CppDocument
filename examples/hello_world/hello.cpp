#include <iostream>

int main() {
    std::cout << "Xin chào C++! Hello, World!" << std::endl;
    std::cout << "Nhập tên của bạn: ";
    std::string name;
    std::getline(std::cin, name);
    std::cout << "Chào, " << (name.empty() ? "bạn" : name) << "!" << std::endl;
    return 0;
}
