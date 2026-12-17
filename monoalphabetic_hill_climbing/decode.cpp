#include "Header.h"

#include <vector>

std::string decode(std::string text, std::string key) {
    std::string plain_text = "";
    std::string alphabet = "abcdefghijklmnopqrstuvwxyz";
    for (char c : text){
        int index = alphabet.find(c);
	plain_text += key[index];
    }

    return plain_text;
}