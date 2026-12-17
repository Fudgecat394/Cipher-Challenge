// hill_cllimbing.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Header.h"

std::string evolve(std::string text);

int main()
{
        std::string text = "mpiqhmmvqpcckpysthtwwazdeehzymhszifxmyednzckzfezsmitaqmceqmkpcmepvmynczxeqmpciqtgmdqmcmperzddimyecpwpyscmwpemezmgmyedziifcctyozgmczymqfyscmskmpcdpozpysxpkrmeqmkhtwwdqmspwteewmwtoqezyqtdezckkzfcepdvtdezsmickaempiqzneqmszifxmyedpysfawzpskzfcdzwfetzydzyeqmiqpwwmyomapomdtnkzfxpvmpxtdepvmkzfhtwwomedzxmnmmsrpivpysipyeckpoptykzfhtwwomepdizcmnzcmpiqpeemxaepyshmhtwwrftwspwmpsmcrzpcsfdtyoeqzdmdizcmdtnkzfpcmtypempxeqmyzywkeqmempxipaeptyipyfawzpsdfrxtddtzyddzxpvmdfcmkzfhzcvhteqeqmxezomekzfcpydhmcddfrxteemstykzfcpiizfyeapomdkzfhtwwntyspcmizcsznkzfcdfrxtddtzydezomeqmchteqpizakznpimcetntipemcmizcstyokzfcaczocmddtnkzfhpyekzfipypwwzhkzfcempiqmceznzwwzhkzfcaczocmddrkomeetyoeqmempxipaeptyezmyemcpdamitpwatyyfxrmceqmempiqmcdxzytezctyoatytyezeqmempxsmeptwdzyeqmtcpiizfyeapomtnkzfqpgmpykbfmdetzydeqmyqmpszgmcezeqmnzcfxhqmcmkzfhtwwntyswzedznnctmyswkpsgtim!ozzswfivuzstm";
        std::string key = evolve(text);
    std::string end = "";
    std::cin >> end;
}

std::string evolve(std::string text) {
    std::string original_key = "abcdefghijklmnopqrstuvwxyz";
    int high_score_1 = 0;
    float high_score_2 = 0;
    for (int i = 0; i < 10000; i++) {
        std::vector<std::string> mutations =  mutate_key(original_key);
        for (std::string key : mutations) {
            std::string plain = decode(text, key);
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
    }
    return original_key;
}

