#include <iostream>
#include <fstream>
#include <filesystem>
#include <string>
#include <vector>
#include <format>

int main() {
	std::ios_base::sync_with_stdio(false); std::cin.tie(0);

	std::filesystem::path file_path = "input.txt";
	std::ifstream file(file_path);

	if(!file.is_open()) {
		std::cerr << "Failed to open the file.\n";
		return 1;
	}

	std::vector<std::string> matrix;

	std::string line;
	while(std::getline(file, line)) {
		matrix.push_back(line);
	}

	int size = matrix[0].length() - 1;

	int count = 0;
	for(int len = size; len >= 1; len--) {
		for(int i = 0; i <= size - len; i++) {
			for(int j = 0; j <= size - len; j++) {
				for(int a = 0; a < len; a++)
    					if(matrix[i + a][j] == '#' && matrix[i + len][j + a] == '#' && matrix[i + len - a][j + len] == '#' && matrix[i][j + len - a] == '#') count++;
			}
		}
	}

	std::cout<< std::format("{}\n", count);

	return 0;
}
