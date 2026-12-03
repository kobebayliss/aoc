#include <fstream>
#include <iostream>
#include <vector>

int main() {
	std::ifstream file("iii_input.txt");
	std::vector<std::string> grid;
	std::string line;
	while (std::getline(file, line)) {
		if (!line.empty()) {
			grid.emplace_back(line);
		}
	}
	int height = grid.size();
	int width = grid[0].size();
	int total = 0;
	for (int i = 0; i < height; i++) {
		for (int j = 0; j < width; j++) {
			if (grid[i][j] != '#') continue;
			int max;
			if (height - i > width - j) {
				max = width - j;
			} else {
				max = height - i;
			}
			for (int k = 1; k < max; k++) {
				if (grid[i][j + k] == '#' && grid [i + k][j] == '#' && grid[i + k][j + k] == '#') {
					total += 1;
				}
			}
		}
	}
	std::cout << total << '\n';
	return 0;
}
