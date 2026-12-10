#include "Header.h"

std::string decode(std::string text, std::string key) {
    std::string plain_text = "";
    std::vector<int> rows = {};
    std::vector<int> cols = {};
    for (char c : text) {
        int pos = key.find(c);
        int row = pos / 5;
        int col = pos % 5;
        rows.push_back(row);
        cols.push_back(col);
    }
    bool front_half = true;
    int current_front = 0;

    for (int i : rows) {
        if (front_half) {
            current_front = i;
            front_half = false;
        }
        else {
            char result = key.at(5 * current_front + i);
            front_half = true;
            plain_text += result;
        }
    }
    for (int i : cols) {
        if (front_half) {
            current_front = i;
            front_half = false;
        }
        else {
            char result = key.at(5 * current_front + i);
            front_half = true;
            plain_text += result;
        }
    }
    return plain_text;
}