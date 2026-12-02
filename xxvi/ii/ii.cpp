#include <iostream>
#include <unordered_map>
#include <fstream>

int main() {
	std::unordered_map<char, int> waypoints = {{'r', 0}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5}};
	std::ifstream file("ii_input.txt");
	char ch;
	int curr_pos = 0;
	int counter = 0;
	while (file.get(ch)) {
		auto it = waypoints.find(ch);
		if (it == waypoints.end()) continue;
		int end_pos = it->second;
		if (end_pos == curr_pos) {
			counter += 6;
		} else {
			counter += (end_pos - curr_pos + 6) % 6;
			curr_pos = end_pos;
		}
	}
	std::cout << counter << '\n';
	return 0;
}
