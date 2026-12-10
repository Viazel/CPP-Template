#include <iostream>

int main(int argc, char* argv[]) {
    std::string message("Hey");
    if (argc > 1)
        message += std::string(" ") + argv[1];

    std::cout << message << std::endl;
    return 0;
}
