// hill_cllimbing.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

#include "Header.h"

std::string evolve(std::string text);

int main()
{
    for (int i = 0; i < 1000; i++) {
        std::vector<std::vector<char>>;
        std::string text = "ceiqfsfczbhpekmqslndkiekawlaqtgknfxihkqzthwrrskcypbpkeursfinfhscthrhrikdewhnluwhcbylehwlbtocumnhmludqcsuldnnuvnhrufsctzyhbhrgnbrtksesaedrowheqgkncdruzhntoysetathrwrredggnhoodcdseteeqqkkrnmmreseteclrmrebbhomwsrisamelbmkuretqsrrnodrarellhtktracnqciextetbiscrnhmosctecfwnctrhelqaikhzhcksbahqnmsctehfigdqtndunfhtcmsenaskdmwninklrfcgmohsetencgetabohreaagvshmfxtonoexbcdeseeeechimgmecyedrrwksedaesdteyhqhrnergnmcrdlhaeatasatewmlknmatinnnnpyskeebewblrfsrcyrrcnsmatiksbahfnasdnarsrnxckyrwdkanwgiddnseearnlowhfcqmfsctzyhbhrgnsrtyhncqedamuhlhmmhctnyrdseyetxrrwcnefdriklyattpthecsavkrnikpurskyhwrernnmcrdlhaeatatbkzzrsisydhnyrcqgnnhrdrsvsrnehlctrhgrmkbenorfheriiwevssatewmisnwarqercmtksistztihkqikdmwknhtrrinilulclltinklrfaammddntusnolutgsuyhbhrgnrcrqdihdqsdtelchmtxbsctaunmfwcviswangnralnlmntindbtonuklunrehqrrikcymtnhuriokscedvqtkaptsksaeawwgrmrensuarqersceealrerpniudtharuhtbduacbrtksesaedruwkfrvsqewyesirfxshhtqmpddmaegdumcdqczncetonsfeeznmfwdfdamfleorrensrrcrtwgsftetlmdlclrmrchbmktttnfdlrnthshmuifvxrnlowhfdamacdspztkhrysatehbtlksfnzuwdratscbbxehsfyebdfatseyatnduwzlhcktlnzzentfwnlxryzbktgeqskublicsqclrmranbnkccdqalrtrmhrctrkllsddebqtkefqcnkwhwclnnromfewkerqcoeuedprdntgbmscbedttrblxemekofmhersrvhlnnsanerrcsaraweerastssgczunsfeenaodnevaetddlasqisssleknrcaeatrcrliattpthrlrtinklrfaammdsnrzlnezahtnlfwblxetdtasituwuhetnehsrmlctnmosapslbmkurebgtgnccqcnnfyunsfeekmexnsfyernluwkqbnhcfdamaekdumtgeothsfyebkrgeegufthlhrttnkurcytsrcbbxedavshkcusrxehereseeevntpcocpekrsmwysdtelcgetvsltdyhwltkckkiudsrnyhblqdbbnygnhwrbegehorensolsmtdkdnmusnolubhgfdsamedktgeusdtelcnttnqmhorcntzwsamfhbinsltqmnhifcamkqqynqlsxeteuenhuhmfqczdsbaoanxyherfwnrmrensrestnwekmfyhvkthctbkzirfxssfmetcntmtkgopncrqyrcbbxemqayoscyestenafbwrcitbisciqdskeherraeatamwsrisceealrtrmhxcttcctnnkeomutlosoqtomrfxtrzlhwhbceeaeekiuzdmnsunhmrrnxfrerdwqtkaptsktaenfhtcmsfyerecneoigdqolmimdktgereatekkaptwcavehnlpwhkhpxxtuhnchwuqratfntehdrtyrdrbbefvatunxfqdodnokzcwshtvtscmexbnruyvshnfttprxgkmnitgnohffbmdralssthshlrnezdanqpyscnetghanttxrhwnkihzscseihadstslewqwsatelgpuwckefreheesshtwrdaqskhblldvslkdhahiurshtvkguypqfeoewmciunmoffhsfyerlwtmlkqtygklnlctnyurdwrveseeermrskgeotrihiqrrpdsancttnnaptcxqtzwheuyknmpawiewahqtcntnneugxatekrdlrylhmtkksemaqyettcggcnhbgpziqdttndeqstbdsyhlygrmhsrhfhgemehsrmprnrqmtdnaqkeoqrrslscrnlctrdunnltqrflyircpnkfqapddhsstyapncusauektmaxtykhfqmqgyhfdamarplhrkhfxsepqtthqrskqhdnesmmdgtifkttlkgqdvqrnktrzthtlsslhptkdksyyrdktfvchhmtfdqqthmrsnqtnntaotkcmeutbihdqprmsranoovnsltztapqcsmedgqcdkqhhtgtldqlngeoqraemqsexlhdlsctermrskqbthebektrdmnsrikdszsliyqhzfnaiihkqffvarmnkrrnapnxetcuerhimkagaqaarkktthyrrmakehgapysthshlrnezdchcmlqnmnslinsflsotzsemashwhbtsnepqhchqoehfrtvcgktcdcqbixstztalnd";
        std::string key = evolve(text);
        std::cout << key << std::endl;
    }
    std::string end = "";
    std::cin >> end;
}

std::string evolve(std::string text) {
    std::string original_key = "abcdefghiklmnopqrstuvwxyz";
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






// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
