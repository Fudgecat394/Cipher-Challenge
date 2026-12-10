#include "Header.h"

int score(std::string text) {
	std::string frequency_alphabet = "etaoinshrdlcumwfgypbvkjxqz";
	std::vector<int> alphabet_scores = { 127, 91, 82, 75, 70, 67, 63, 61, 60, 43, 40, 28, 28, 24, 24, 22, 20, 20, 19, 15, 10, 8, 2, 2, 1, 1};
	int total_score = 0;
	for (char c : text) {
		int score_loc = frequency_alphabet.find(c);
		int score = alphabet_scores.at(score_loc);
		total_score += score;
	}
	return total_score;
}