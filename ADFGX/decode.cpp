#include "Header.h"

std::string decode(std::string text, std::string key, std::string sub_key) {
    std::string plain_text = "";
    std::string unsub_text = "";
    int key_length = sub_key.size();
    //EG: sub_key = "12345" or "52431"

    bool front_half = true;
    int current_front = 0;
    for (char c : text) {
        if (front_half){
            current_front = int(c)-int('1');
            front_half = false;
        }
        else{
            int key_index = (5*current_front) + int(c) - int('1');
            front_half = true;
            unsub_text += key[key_index];
        }
    }
    int rows = int(unsub_text.size()/key_length);
    for (int i = 0; i<rows; i++){
	for (int k = 0; k<sub_key.size(); k++){
	    int key_index = int(sub_key[k])-int('0');
	    plain_text += unsub_text[i*key_length+key_index];
	}
    }
    return plain_text;
}
