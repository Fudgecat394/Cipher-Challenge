//Testing decoding function

#include "Header.h"

int main(){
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
    int rows = int(text.size()/key_length);
    for (int i = 0; i<rows; i++){
	for (int k : sub_key){
	    plain_text += text[i*key_length+k];
	}
    }
    return 0;
}
