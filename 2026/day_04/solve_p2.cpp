#include <filesystem>
#include <fstream>
#include <iostream>
#include <format>
#include <string>
#include <vector>

// Smallest period p such that, for every residue class mod p,
// all known (non-'?') colors in that class agree.
static int min_instructions(const std::string& code) {
    const int n = static_cast<int>(code.size());
    std::vector<char> slot;
    for(int p = 1; p < n; ++p) {
        slot.assign(p, '?');
        bool ok = true;
        for(int i = 0; i < n && ok; ++i) {
            char ch = code[i];
            if(ch == '?') continue;
            char& s = slot[i % p];
            if(s == '?') s = ch;
            else if(s != ch) ok = false;
        }
        if(ok) return p;
    }
    return n;
}

int main(int argc, char** argv) {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0);

    std::filesystem::path file_path = argc > 1 ? argv[1] : "input.txt";
    std::ifstream file(file_path);

    if(!file.is_open()) {
        std::cerr << "Failed to open the file.\n";
        return 1;
    }

    // The whole document is a single barcode: concatenate all lines.
    std::string code, line;
    while(std::getline(file, line)) {
        if(!line.empty() && line.back() == '\r') line.pop_back();
        code += line;
    }

    std::cout << std::format("{}\n", min_instructions(code));

    return 0;
}
