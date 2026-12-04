#include <filesystem>
#include <fstream>
#include <iostream>
#include <format>
#include <set>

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
    int ans = 0;
    while(std::getline(file, line)) {

        std::set<char> letters; 

        for(auto& ch : line) {
            if(ch != '?') {
                letters.insert(ch);

            }
        }
        if(letters.size() == 0 || letters.size() == 1) ans += 1;
        else {
            ans += letters.size();
        }

    }

    std::cout << std::format("{}\n", ans);

    return 0;
}
