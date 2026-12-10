#pragma once
#include <string>
#include <vector>
std::string decode(std::string text, std::string key);
int score(std::string text);
std::vector<std::string> mutate_key(std::string original_key);