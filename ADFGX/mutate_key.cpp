#include "Header.h"
#include <cstdlib>
#include <ctime>

std::string element_swap(std::string const original_key);
std::string element_swap_sub(std::string const original_key);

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
	int element_1_loc = (std::rand() % 25);
	int element_2_loc = (std::rand() % 25);
	if (element_1_loc == element_2_loc) element_2_loc = (element_2_loc + 1) % 25;
	char element_1 = original_key.at(element_1_loc);
	char element_2 = original_key.at(element_2_loc);
	std::string new_key = original_key;
	new_key[element_1_loc] = element_2;
	new_key[element_2_loc] = element_1;
	return new_key;
}

std::vector<std::string> mutate_sub_key(std::string original_sub_key) {

	srand(static_cast<unsigned int>(time(nullptr)));

	std::vector<std::string> mutated_keys = { original_sub_key };

	for (int i = 0; i < 2; i++) {
		std::string mutation_1 = element_swap_sub(original_sub_key);
		mutated_keys.push_back(mutation_1);
		}
	return mutated_keys;
}
std::string element_swap_sub(std::string const original_key) {
	int element_1_loc = (std::rand() % 5);
	int element_2_loc = (std::rand() % 5);
	if (element_1_loc == element_2_loc) element_2_loc = (element_2_loc + 1) % 5;
	char element_1 = original_key.at(element_1_loc);
	char element_2 = original_key.at(element_2_loc);
	std::string new_key = original_key;
	new_key[element_1_loc] = element_2;
	new_key[element_2_loc] = element_1;
	return new_key;
}
