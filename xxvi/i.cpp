#include <fstream>
#include <iostream>
#include <unordered_map>
#include <queue>

int main() {
	std::unordered_map<int, int> freq_table;
	std::ifstream file("i_input.txt");
	std::string line;
	while (std::getline(file, line)) {
		int id = std::stoull(line);
		auto it = freq_table.find(id);
		if (it == freq_table.end()) {
			freq_table.insert({id, 1});
		} else {
			it->second++;
		}
	}
	std::priority_queue<std::pair<int, int>> pq;
	for (auto it = freq_table.begin(); it != freq_table.end(); it++) {
		if (pq.size() != 3) {
			pq.push({-(it->second), it->first});
			continue;
		}
		if (it->second > -(pq.top().first)) {
			pq.pop();
			pq.push({-(it->second), it->first});
		}
	}
	int ans = 1;
	while (!pq.empty()) {
		ans *= pq.top().second;
		pq.pop();
	}
	std::cout << ans << '\n';
	return 0;
}
