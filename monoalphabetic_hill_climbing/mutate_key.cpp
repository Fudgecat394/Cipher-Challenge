#include "Header.h"
#include <cstdlib>
#include <ctime>

std::string element_swap(std::string const original_key);

std::vector<std::string> mutate_key(std::string original_key) {

	srand(static_cast<unsigned int>(time(nullptr)));

	std::vector<std::string> mutated_keys = { original_key };

	for (int i = 0; i < 10; i++) {
		std::string mutation_1 = element_swap(original_key);
		mutated_keys.push_back(mutation_1);
		}
	return mutated_keys;
}

std::string element_swap(std::string const original_key) {
	int element_1_loc = (std::rand() % 26);
	int element_2_loc = (std::rand() % 26);
	if (element_1_loc == element_2_loc) element_2_loc = (element_2_loc + 1) % 26;
	char element_1 = original_key.at(element_1_loc);
	char element_2 = original_key.at(element_2_loc);
	std::string new_key = original_key;
	new_key[element_1_loc] = element_2;
	new_key[element_2_loc] = element_1;
	return new_key;
}

/*
std::string row_swap(std::string const original_key) {
	int row_1_loc = std::rand() % 5;
	int row_2_loc = std::rand() % 5;
	if (row_1_loc == row_2_loc) {
		if (row_1_loc == 5) row_1_loc = 4;
		else row_1_loc++;
	}
	
}
*/