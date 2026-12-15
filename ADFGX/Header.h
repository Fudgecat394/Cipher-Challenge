#pragma once
#include <string>
#include <vector>
std::string decode(std::string text, std::string key, std::string sub_key);
int score_1(std::string text);
std::vector<std::string> mutate_key(std::string original_key);
std::vector<std::string> mutate_sub_key(std::string original_sub_key);
float score_2(std::string text);
std::string unsub(std::string text, int key_length);