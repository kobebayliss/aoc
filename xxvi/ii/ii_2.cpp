#include <iostream>
#include <unordered_map>
#include <fstream>

int main() {
	std::unordered_map<char, int> waypoints = {{'r', 0}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5}};
	std::unordered_map<int, int> freq_table = {{0, 0}, {1, 0}, {2, 0}, {3, 0}, {4, 0}, {5, 0}};
	std::ifstream file("ii_input.txt");
	char ch;
	while (file.get(ch)) {
		auto it = waypoints.find(ch);
		if (it == waypoints.end()) continue;
		auto it2 = freq_table.find(it->second);
		if (it2 == freq_table.end()) continue;
		it2->second++;
	}
	int total = 0;
	int pos = 0;
	for (int i = 0; i < 6; i++) {
		int k = (6 - i) % 6;
		auto it = freq_table.find(k);
		if (it == freq_table.end() || it->second == 0) continue;
		int j = (k - pos + 6) % 6;
		if (j == 0) {
			j = 6;
		}
		total += j + (6 * (it->second - 1));
		pos = k;
	}
	std::cout << total << '\n';
	return 0;
}
