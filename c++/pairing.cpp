#include <string>
#include <vector>
#include <iostream>
#include <algorithm>

int print(std::vector<int> printee){
for (int i : printee)std::cout << i << "  ";
std::cout << std::endl;
return 0;
}

std::vector<int> factorise(int factorisee){
	std::vector<int> factors = {};
	for (int i = 2; i<12; i++){
		if (factorisee%i==0) factors.push_back(i);
	}
	
	return factors;
}

std::vector<int> untranspose(std::vector<int> text, std::vector<int> key){
	std::vector<int> untransposed = {};
	int no_of_rows = text.size() / key.size();
	int key_size = key.size();
	for (int r = 0; r < no_of_rows; r+=1){
		for (int i : key){
			untransposed.push_back(text[i*no_of_rows+r]);
		}
	}
	return untransposed;
}	

int score(std::vector<int> text){
	int total_score = 0;
	int freqs[25] = {};
	bool front_half = true;
	int front_number = 0;
	for (int n : text){
		if (front_half){
			front_number = n;
			front_half = false;
		}
		else{
			freqs[front_number*5+n]++;
			front_half = true;
		}
	}
	total_score = *std::max_element(freqs, freqs+25);
	return total_score;
}

std::string alphabetify(std::vector<int> text){
	std::string alphabet = "abcdefghiklmnopqrstuvwxyz";
	std::string plain_text = "";
	bool front_half = true;
	int front_number = 0;
	for (int n : text){
		if (front_half){
			front_number = n;
			front_half = false;
		}
		else{
			plain_text += alphabet[n*5+front_number];
			front_half = true;
		}
	}
	return plain_text;
}


int main(){
	std::string text = "debbabaadbbccdaebdbbbebbeeecbcadceccdbdbbbddbbcabdabacecebbeebccbbebacbcebacbaeccabbcccaecdaccdaebabacdcdaacbbdbcaccbaacebbcebbceacebcdcecabbababccdccbdaccbaedbcebbbeabccabbacdbbcedbbccaedcdaacbbbbcbcecbddccabccbbdbccabdbedccdeaebbdbeabcbbabbacdbbdbadacbccccaeaeaeabcdcdbcdceecbdcaaccbcdbbbeacacecbdabcbdccbebedccdccdccbcccadbacbbccebadbdbbccaccebbbdcdcdaccebbbbccccbdcceccdbccbcacebbaecbcbbbbdedacadacbcccdabbcdeaacbebbeebaacdceddcaddbdcbbcbdcccdcbdcccdbbacbccabeabcadbcccdacebceabbbdbddbbccabbacbdbcccaccdaccdbebbccbebbbbbbacdcbcdbdeccbcaaecebddabccabbcbbababcccccacccabcadbbacbacacbcdaceaccbbacbaeabcbacabbaecbdcedcabcdbcabbdebbcccacbbccdbcbbccccdbcdbcbcebabcbeaebbcccccdeabbadcccebceacbcbbbbccacebbcbbcccdbcadabdecdbecbbceabbcbcccecbdedcccdbaedcbdccacacebcadbcebbbebcbdcdbaaccbeeccebbcdaebbbebbdbcebacacebcadbccacbdcccbcccaccebceabbdedbabceacecebbcbdcdeccccbabcccdacbcebbacbdabcbdacbebbdcebbdbeeccbcecdacdbcaaccdcbdcdaedaebaceecbbbacaccbacbabebbcebbababccccbbebacebbcdbeaacbccdacbebbcbddbcaccbadaccbbbcdbdcdbdabdcdaebcaaabbacbcdbcbcdcbaacabbcdbeabcccbbbccdacdbbbccceebbecebbadbdacbccdbbbdbbcccbbbaaabbbcbbbeccbcadbcccbbdbaaccebbdcdabbeebccbbcccaadadceccdbcdbacbbdbeabcbbccdbceedbcdbbceceabcadbcdabdbcaabbecaaccbcbeabccacbccdbabcbbbccadcccdbebbbbebceabedccabacbbcdcbdcceceecbcaeabbdbceedcdcccbaadbcacbececdceddccdcddcdaebacaabbcacbcccccabdcdceceabcdcbdadcecccaacbbcacebbaecacbbcdaebebbeacccabcdcbdcbdabacccbccbaadcdcaccbecdbacdbbedacbadbdccabcbbbccdceabecbedbbcdbeebccbccdbcdabdbbbcaaacbdcdbecdabedcacbccaeebcacdbbcdbcabbddabbcbcabbcdbecebddabedcebbcdacdcbcacebbaedabbedabbeecaabccdaebcebbcdaaadeacababcebbcbdccbadbcaeaaeebcddccbebcbecbbcdccbacbdbccccaeabacebbcccdcccbcbbdecbaadbaaccacdbbdcedbeceabdbcecdacccdbcbbdabccdbcbdeeaacbcccabdcdccaccdacbdedaccdbeabbbcdbacccccabccdaebbccdbadbbcccdbabbcbaaacbbcdbeaaecbedccdccdaaaebabcccccdacecaadbcebccdbccccaccdeabbcbcbcbeccccbcdabaedcccdbaedcacdbebcbcbcaeaabccccebeabbccbccbbbadaedabbbbccdccebbbbccabbecebcaaabccccbacbaecabad";
	std::vector<int> text_enum = {};
	for (char c : text){
		if (c=='a') text_enum.push_back(0);
        	else if (c=='b') text_enum.push_back(1);
        	else if (c=='c') text_enum.push_back(2);
        	else if (c=='d') text_enum.push_back(3);
        	else if (c=='e') text_enum.push_back(4);
	}
	
	std::vector<int> key_lengths = factorise(text_enum.size());
	print(key_lengths);
	std::vector<std::vector<int>> keys = {};
	for (int length : key_lengths){
		std::vector<int> key = {};
		for (int i = 0; i < length; i++) key.push_back(i);
		keys.push_back(key);
	}
	int high_score = 0;
	std::vector<int> high_key = {0, 1, 2, 3, 4};
	for (std::vector<int> key : keys){
	print(key);
	do{
		std::vector<int> untransposed = untranspose(text_enum, key);
		int current_score = score(untransposed);
		if (current_score > high_score){
			print(key);
			high_score = current_score;
			high_key = key;
		}
	}
	while (std::next_permutation(key.begin(), key.end()));
	}
	std::vector<int> solved = untranspose(text_enum, high_key);
	std::string plaintext = alphabetify(solved);
	std::cout << plaintext << std::endl;
	return 0;
}
