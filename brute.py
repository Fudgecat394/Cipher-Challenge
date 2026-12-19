from functions import translate, monograms, bigrams, polybius, index_of_coincidence, scoring
from itertools import permutations
key = [0,1,2,3,4,5]
key2 = [0,1,2,3,4,5,6]
ioc = 0
text = [*input("What is the text?\n")]
english_monogram_percentages = [8.2, 1.5, 2.8, 4.3, 12.7, 2.2, 2.0, 6.1, 7.0, 0.16, 0.77, 4.0, 2.4, 6.7, 7.5, 1.9, 0.16, 6.0, 6.3, 9.1, 2.8, 0.98, 2.4, 0.15, 2.0, 0.074]
english_monogram_percentages.sort(reverse=True)
english_bigram_percentages = [3.56, 3.07, 2.43, 2.05, 1.99, 1.85, 1.76, 1.49, 1.45, 1.35, 1.34, 1.34, 1.28, 1.20, 1.17, 1.17, 1.13, 1.12, 1.09, 1.07, 1.05, 1.05, 1.04, 0.95, 0.93, 0.93, 0.87, 0.87, 0.83, 0.83, 0.83, 0.79, 0.79, 0.76, 0.76, 0.73, 0.73, 0.70, 0.69, 0.69, 0.69, 0.65]
score= 0
for keys2 in permutations(key2):
    for keys in permutations(key):
        untranslated_text = translate(text, keys)
        translated_text = polybius(untranslated_text)
        if translated_text != "No":
            ioc = index_of_coincidence(translated_text, 1)
            monogram = monograms(translated_text)
            final_text = translate(translated_text, keys2)
            bigram = bigrams(final_text)
            score = scoring(monogram, bigram, ioc, english_monogram_percentages, english_bigram_percentages)
            print(score)
        if score > 80:
            break
    if score> 80:
        break
print(final_text)
