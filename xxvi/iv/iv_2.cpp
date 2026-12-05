#include <fstream>
#include <iostream>

int main() {
	std::ifstream file("iv_input.txt");
	std::string line, s;
	int total { 0 };
	while (std::getline(file, line)) {
		if (!line.empty()) {
			if (line.back() == '\r') line.pop_back();
			s += line;
		}
	}
	bool works;
	for (int p { 1 }; p <= s.size(); p++) {
		works = true;
		for ( int j { 0 }; j < p; j++) {
			char value = '?';
			for ( int i { 0 }; j + (i * p) < s.size(); i++) {
				char potential = s[j + (i * p)];
				if (potential == '?') continue;
				if (value == '?') {
					value = potential;
				} else if (potential != value) {
					works = false;
				}
			}
		}
		if (works) {
			total += p;
			break;
		}
	}
	std::cout << total << '\n';
	return 0;
}
