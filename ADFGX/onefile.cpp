#include <string>
#include <vector>
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <algorithm>


std::string decode(std::string text, std::string key, std::string sub_key);
int score_1(std::string text);
std::vector<std::string> mutate_key(std::string original_key);
std::vector<std::string> mutate_sub_key(std::string original_sub_key);
float score_2(std::string text);

// hill_cllimbing.cpp : This file contains the 'main' function. Program execution begins and ends there.
//


std::string evolve(std::string text);

int main()
{
    std::string text = "AFAAGAGGFGADFXFFGFAGFDAAFFFGAGAAXFXAFDXFAAAGFGAFGDXGFFFXFAAGAGXXGAAXAAAFDXGXFFFGXXDDFGGFFXFDAAGFGDGXXFDADADAADGAGDGADADADAGGDDFAGGAAGDGDXDDADDDDFDDDDFXDGFGDAXAFFGGADFXADDDAGFFAAGAFGDGDAFDGADAAAGXAAAGAGGGFGDDAFAAFDGDFDADFFDAFADAGDFFDFDFDDXAGFFAAGGXAADFAADDFFAGDFFAFGGXAGGXFGFXDGXGGFGGAADXDDGAFXADGAAGXFFFDGGAAXDXXFFAFGXAGDGGFAGDDFFGXAAFFAGXAAAXXDFFGAFXDGXXXAAAAXFGGDDAGAXFGAXDXAGFGAAFGFGXFFAGADFADDGAAFDFGXXGFAFDFGGDXGDDFFDAFDADAAAGFDFDFDDFAGADDFGFGAADFXAFGGXXDGGDGGFDDAAAAAAAA";
    std::string text_enum = "";
    for (char c : text){
        if (c=='A') text_enum += '0';
        else if (c=='D') text_enum += '1';
        else if (c=='F') text_enum += '2';
        else if (c=='G') text_enum += '3';
        else if (c=='X') text_enum += '4';
    }
    
    for (int i = 0; i < 1000; i++) {
        std::string key = evolve(text_enum);
        std::cout << key << std::endl;
    }
    std::string end = "";
    std::cin >> end;
}

std::string evolve(std::string text) {
    std::string original_key = "abcdefghiklmnopqrstuvwxyz";
    std::string original_sub_key = "0123456";
    int high_score_1 = 0;
    float high_score_2 = 0;
    for (int i = 0; i < 10000; i++) {
        std::vector<std::string> mutations =  mutate_key(original_key);
        for (std::string key : mutations) {
            std::string plain = decode(text, key, original_sub_key);
            int local_score_1 = score_1(plain);
            float local_score_2 = score_2(plain);

            if (local_score_1 > high_score_1) {
                high_score_1 = local_score_1;
                std::cout << plain << std::endl;
                std::cout << high_score_1 << std::endl;
                std::cout << key << std::endl;
                original_key = key;
            }
            else if (local_score_2 > high_score_2) {
                high_score_2 = local_score_2;
                std::cout << plain << std::endl;
                std::cout << high_score_2 << std::endl;
                std::cout << key << std::endl;
                original_key = key;
            }
	}
        std::vector<std::string> sub_mutations =  mutate_sub_key(original_sub_key);
        for (std::string sub_key : sub_mutations) {
            std::string plain = decode(text, original_key, sub_key);
            int local_score_1 = score_1(plain);
            float local_score_2 = score_2(plain);

            if (local_score_1 > high_score_1) {
                high_score_1 = local_score_1;
                std::cout << plain << std::endl;
                std::cout << high_score_1 << std::endl;
                std::cout << sub_key << std::endl;
                original_sub_key = sub_key;
            }
            else if (local_score_2 > high_score_2) {
                high_score_2 = local_score_2;
                std::cout << plain << std::endl;
                std::cout << high_score_2 << std::endl;
                std::cout << sub_key << std::endl;
                original_sub_key = sub_key;
            }
        }
    }
    return original_key;
}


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
	int element_1_loc = std::rand() % 25;
	int element_2_loc = std::rand() % 25;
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

	for (int i = 0; i < 10; i++) {
		std::string mutation_1 = element_swap_sub(original_sub_key);
		mutated_keys.push_back(mutation_1);
		}
	return mutated_keys;
}
std::string element_swap_sub(std::string const original_key) {
	int element_1_loc = std::rand() % 6;
	int element_2_loc = std::rand() % 6;
	if (element_1_loc == element_2_loc) element_2_loc = (element_2_loc + 1) % 6;
	char element_1 = original_key.at(element_1_loc);
	char element_2 = original_key.at(element_2_loc);
	std::string new_key = original_key;
	new_key[element_1_loc] = element_2;
	new_key[element_2_loc] = element_1;
	return new_key;
}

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
    bool front_half = true;
    int current_front = 0;
    for (char c : unsub_text) {
        if (front_half){
            current_front = int(c)-int('0');
            front_half = false;
        }
        else{
            int key_index = 5*current_front + int(c) - int('0');
            front_half = false;
            plain_text += key[key_index];
        }
    }
    return plain_text;
}


int score_1(std::string text) {
	std::string frequency_alphabet = "etaoinshrdlcumwfgypbvkjxqz";
	std::vector<int> alphabet_scores = { 127, 91, 82, 75, 70, 67, 63, 61, 60, 43, 40, 28, 28, 24, 24, 22, 20, 20, 19, 15, 10, 8, 2, 2, 1, 1};
	int total_score = 0;
	for (char c : text) {
		int score_loc = frequency_alphabet.find(c);
		int score = alphabet_scores.at(score_loc);
		total_score += score;
	}
	return total_score;
}

float score_2(std::string text) {
	int total_score = 0;
	std::vector<std::string> bigrams = { "em", "my", "yd", "de", "ea", "ar", "rm", "ma", "ad", "mo", "oi", "is", "se", "el", "ll", "le", "eb", "be", "er", "rn", "nh", "ha", "rd", "dt", "ti", "ia", "am", "ms", "so", "or", "rr", "ry", "yt", "to", "ot", "te", "ly", "yo", "ou", "ut", "th", "at", "td", "es", "sp", "pi", "it", "eo", "ur", "rb", "st", "ef", "ff", "fo", "rt", "ts", "sw", "we", "eh", "av", "ve", "ee", "en", "nu", "un", "na", "ab", "bl", "et", "re", "ep", "pa", "ai", "ir", "he", "ed", "da", "ag", "ge", "dp", "pl", "la", "ei", "if", "fe", "tt", "fu", "um", "me", "sf", "fr", "ro", "om", "mt", "dh", "si", "iv", "ap", "pp", "li", "ie", "dm", "ay", "yh", "di", "tr", "ri", "ev", "va", "ys", "in", "nc", "ce", "nt", "ho", "ug", "gh", "hw", "ew", "as", "ss", "mb", "im", "sb", "ba", "dl", "yf", "og", "gg", "mi", "ng", "gi", "su", "nf", "tu", "wi", "ht", "pr", "sv", "vi", "ta", "an", "nd", "db", "bu", "ib", "yb", "rs", "ne", "ws", "fy", "ua", "of", "fi", "od", "ym", "up", "rh", "op", "po", "ni", "ty", "ya", "wp", "ph", "gr", "ra", "hi", "ic", "cs", "sy", "do", "on", "af", "fl", "ex", "xi", "pe", "ac", "ck", "ke", "df", "il", "lm", "mw", "wh", "ch", "hs", "sh", "ul", "ld", "fa", "cc", "ci", "id", "ow", "sa", "uc", "cu", "ik", "kn", "no", "wt", "yi", "fp", "hy", "wo", "xc", "oe", "xa", "nn", "ov", "io", "ca", "co", "nv", "ey", "oa", "gt", "ft", "oo", "ec", "ip", "dv", "nl", "ig", "ga", "nk", "ky", "uw", "lb", "ds", "us", "cr", "yp", "pt", "dr", "go", "ns", "mp", "ub", "bs", "sn", "sm", "lv", "os", "tl", "yl", "lo", "rl", "du", "ny", "sl", "dw", "wa", "al", "iw", "br", "ok", "kt", "rw", "sc", "fc", "ae", "wy", "np", "ol", "tm", "ek", "lp", "ud", "oy", "rf", "sd", "rp", "fv", "gl", "tk", "ww", "mv", "yg", "lf", "dd", "tw", "ui", "ye", "oh", "tf", "uu", "yn", "rk", "pw", "ka", "cy", "sg", "tc", "ak", "ki", "gp", "gf", "ps", "tb", "eg", "lw", "ks", "rc", "au", "mr", "sk", "wr", "dy", "hd", "eq", "qu", "vo", "gb", "mm", "xt", "ct", "uh", "eu", "nw", "sr", "pu", "oc", "lt", "tp", "fb", "mu", "uo", "iu", "gy", "hf", "yu", "yw", "nb", "nm", "yy", "hm", "yc", "dc", "aw", "fg", "bo", "hb", "by", "rg", "ah", "pc", "hr", "bi", "cl", "fm", "lu", "ue", "kw", "ih", "ru", "ao", "nz", "ze", "hh", "yr", "ls", "ob", "bj", "je", "gw", "gs", "lc", "gu", "wn", "kh", "fw", "ln", "gm", "bh", "xp", "lr", "mf", "cd", "rv", "fs", "hp", "wf", "ix", "xs", "mc", "dn", "gn", "aj", "ju", "md", "dg", "nr", "nj", "jo", "yk", "mn", "lh", "wb", "km", "cf", "gk", "lg", "nq", "tn", "ml", "tv", "hc", "tz", "zi", "kf", "wd", "xy", "uj", "kl", "tg", "lk", "iz", "za", "uy", "gd", "ko", "pm", "py", "hu", "cm", "xe", "gq", "gv", "mh", "yv", "wg", "cq", "wm", "hl", "ej", "uf", "gc", "bt", "fn", "fh", "fd", "wc", "wl", "aq", "yq", "tq", "sq", "dq", "sj", "fq", "wk", "iq", "kb", "kr", "rj", "dj", "wu", "mk", "aa", "hn", "uk", "hq", "pb", "uz", "zz", "zl", "nx" };
	std::vector<int> frequencies = { 184, 58, 19, 148, 271, 245, 35, 151, 113, 65, 33, 297, 252, 163, 163, 171, 42, 169, 497, 49, 22, 369, 58, 137, 328, 69, 106, 30, 123, 219, 35, 58, 47, 325, 176, 233, 106, 176, 387, 113, 839, 324, 12, 313, 52, 23, 248, 72, 167, 20, 281, 86, 39, 127, 159, 86, 49, 62, 49, 72, 205, 155, 372, 15, 72, 103, 66, 57, 272, 462, 72, 71, 69, 66, 608, 284, 98, 70, 97, 15, 63, 82, 146, 57, 53, 172, 28, 25, 253, 30, 46, 133, 117, 17, 30, 178, 36, 66, 35, 107, 57, 43, 62, 20, 194, 66, 140, 46, 35, 38, 514, 109, 124, 308, 134, 49, 76, 9, 85, 261, 136, 22, 100, 21, 21, 7, 9, 35, 11, 89, 239, 49, 78, 27, 75, 115, 71, 75, 9, 30, 177, 394, 286, 45, 55, 17, 35, 81, 180, 8, 14, 32, 159, 84, 52, 15, 26, 20, 50, 66, 93, 37, 37, 2, 43, 52, 195, 192, 97, 6, 27, 62, 315, 28, 8, 54, 2, 86, 73, 13, 78, 21, 121, 37, 14, 109, 91, 16, 102, 101, 74, 37, 22, 46, 59, 77, 139, 42, 47, 19, 21, 159, 9, 42, 10, 19, 63, 6, 16, 6, 19, 33, 144, 118, 143, 15, 48, 37, 54, 70, 67, 182, 38, 14, 17, 47, 51, 32, 9, 17, 28, 51, 102, 24, 14, 30, 22, 37, 105, 39, 15, 3, 27, 35, 22, 81, 40, 7, 64, 24, 21, 36, 11, 30, 84, 149, 28, 24, 25, 9, 20, 49, 11, 3, 5, 23, 51, 41, 13, 14, 28, 17, 25, 19, 16, 3, 8, 2, 6, 5, 3, 26, 16, 60, 37, 25, 22, 32, 2, 15, 19, 2, 15, 5, 9, 20, 55, 44, 7, 13, 12, 27, 38, 11, 8, 49, 12, 15, 36, 10, 32, 4, 19, 40, 3, 6, 23, 13, 74, 11, 13, 23, 14, 12, 31, 34, 21, 4, 32, 3, 2, 10, 1, 8, 28, 18, 25, 3, 18, 14, 12, 15, 2, 44, 7, 19, 12, 10, 2, 17, 8, 22, 8, 17, 24, 13, 26, 11, 4, 4, 6, 10, 14, 24, 29, 6, 9, 11, 11, 9, 13, 8, 4, 4, 7, 5, 1, 26, 14, 4, 1, 10, 11, 7, 3, 3, 1, 2, 24, 10, 1, 7, 3, 9, 10, 4, 6, 2, 10, 7, 6, 6, 1, 2, 3, 6, 14, 1, 4, 5, 1, 1, 3, 1, 1, 1, 4, 9, 4, 3, 1, 5, 5, 9, 10, 2, 3, 1, 3, 1, 3, 4, 1, 1, 3, 5, 4, 4, 5, 5, 4, 3, 4, 2, 1, 2, 1, 1, 1, 2, 3, 2, 1, 1, 1, 2, 1, 2, 2, 1, 2, 2, 5, 1, 1, 1, 1, 1, 1, 1 };
	char previous_letter = 'z';
	for (char c : text) {
		std::string bigram = "";
		bigram += previous_letter;
		bigram += c;
		auto frequency_index = std::find(bigrams.begin(), bigrams.end(), bigram);
		if (frequency_index != bigrams.end()) total_score += frequencies[std::distance(bigrams.begin(),frequency_index)];
		previous_letter = c;
	}
	return total_score;
}

