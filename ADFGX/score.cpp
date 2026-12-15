#include "Header.h"
#include <algorithm>

int score_1(std::string text) {
	std::string frequency_alphabet = "etaoinshrdlcumwfgypbvkjxqz";
	std::vector<int> alphabet_scores = { 127, 91, 82, 75, 70, 67, 63, 61, 60, 43, 40, 28, 28, 24, 24, 22, 20, 20, 19, 15, 10, 8, 2, 2, 1, 1};
	int total_score = 0;
	for (char c : text) {
		size_t score_loc = frequency_alphabet.find(c);
		int score = 0;
		if (score_loc != std::string::npos) score = alphabet_scores.at(score_loc);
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
