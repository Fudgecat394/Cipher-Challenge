#include "Header.h"

#include <vector>

std::string decode(std::string text, std::string key, std::string sub_key) {
    std::string plain_text = "";
    std::string unsub_text = "";
    //EG: sub_key = "12345" or "52431"
    for (int i = 0; i < text.length(); i += sub_key.length()) {
        std::string block = text.substr(i, sub_key.length());
        for (char c : sub_key){
            unsub_text += block[int(c)-int('1')];
        }
    }
    bool front_half = true
    int current_front = 0
    for (char c : unsub_text) {
        if (front_half){
            current_front = int(c)-int('0)';
            front_half = false
        }
        else{
            int key_index = 5*current_front + int(c) - int('0');
            front_half = false;
            plain_text += key[key_index];
        }
    }
    return plain_text;
}
