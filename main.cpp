#include <iostream>
#include <string>

int simple_string_hash(std::string s) {
    int hash = 0;
    for (char c : s) {
        hash += static_cast<unsigned char>(c);
    }
    return hash;
}

int main() {
    std::string input;

    do {
        std::cout << "Vvedite stroku: ";
        std::getline(std::cin, input);

        int hash = simple_string_hash(input);
        std::cout << "Naivnyi hesh stroki " << input << " = " << hash << std::endl;

    } while (input != "exit");

    return 0;
}