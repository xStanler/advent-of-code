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

	// for(auto& line : matrix) {
	// 	std::cout << std::format("{}\n", line);
	// }

	int count = 0;
	for(int len = size; len >= 1; len--) {
		// std::cout << std::format("\n{} <-", len);
		for(int i = 0; i <= size - len; i++) {
			for(int j = 0; j <= size - len; j++) {
				// std::cout << std::format("{}, {}\n",i, j);
				if(matrix[i][j] == '#' && matrix[i][j + len] == '#' && matrix[i + len][j] == '#' && matrix[i + len][j + len] == '#') {
					// std::cout<<"=== FOUND ONE ===\n[i, j]\n";
					count++;
				}
			}
		}
	}

	std::cout<< std::format("{}\n", count);

	return 0;
}
