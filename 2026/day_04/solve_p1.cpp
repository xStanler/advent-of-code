#include <filesystem>
#include <fstream>
#include <iostream>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0);

    std::filesystem::path file_path = "test.txt";
    std::ifstream file(file_path);

    if(!file.is_open()) {
        std::cerr << "Failed to open the file.\n";
        return 1;
    }

    std::string line;
    while(std::getline(file, line)) {

        

    }

    return 0;
}
