#pragma once
#include <string>
#include <vector>
std::string decode(std::string text, std::string key);
int score_1(std::string text);
std::vector<std::string> mutate_key(std::string original_key);
float score_2(std::string text);