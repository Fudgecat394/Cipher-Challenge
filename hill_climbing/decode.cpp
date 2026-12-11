#include "Header.h"

#include <vector>

std::string decode(std::string text, std::string key) {
    std::string plain_text = "";

    for (int i = 0; i < text.length(); i += 5) {
        std::string block = text.substr(i, 5);
        std::vector<int> nums = {};
        for (char c : block) {
            int pos = key.find(c);
            int row = pos / 5;
            int col = pos % 5;
            nums.push_back(row);
            nums.push_back(col);
        }

        int n = block.length();

        for (int j = 0; j < n; j++) {
            plain_text += key[nums[j] * 5 + nums[n + j]];
        }
    }

    return plain_text;
}