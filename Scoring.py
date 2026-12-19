from functions import bigrams, scoring, index_of_coincidence
def monograms(cipher_text):
    character_count = 0
    alphabet = [["A", 0], ["B", 0], ["C", 0], ["D", 0], ["E", 0], ["F", 0], ["G", 0], ["H", 0], ["I", 0], ["J", 0],
                ["K", 0], ["L", 0], ["M", 0], ["N", 0], ["O", 0], ["P", 0], ["Q", 0], ["R", 0], ["S", 0], ["T", 0],
                ["U", 0], ["V", 0], ["W", 0], ["X", 0], ["Y", 0], ["Z", 0], ["1", 0], ["2", 0], ["3", 0], ["4", 0],
                ["5", 0], ["6", 0], ["7", 0], ["8", 0], ["9", 0], ]
    for character in range(len(cipher_text)):
        if cipher_text[character] != " ":
            character_count = character_count + 1
        for letter in range(len(alphabet)):
            if cipher_text[character] == alphabet[letter][0]:
                alphabet[letter][1] = alphabet[letter][1] + 1
                break
    percentages = []
    for i in range(0, len(alphabet)):
        alphabet[i][1] = (alphabet[i][1]/character_count)*100
        percentages.append(alphabet[i][1])
    percentages.sort(reverse=True)
    return percentages
def bigrams_creation():
    alphabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
    bigrams = []
    for i in range(0, len(alphabet)):
        for e in range(0, len(alphabet)):
            bigrams.append(alphabet[i]+alphabet[e])
    return bigrams
english_monogram_percentages = [8.2, 1.5, 2.8, 4.3, 12.7, 2.2, 2.0, 6.1, 7.0, 0.16, 0.77, 4.0, 2.4, 6.7, 7.5, 1.9, 0.16, 6.0, 6.3, 9.1, 2.8, 0.98, 2.4, 0.15, 2.0, 0.074]
english_monogram_percentages.sort(reverse=True)
english_bigram_percentages = [3.56, 3.07, 2.43, 2.05, 1.99, 1.85, 1.76, 1.49, 1.45, 1.35, 1.34, 1.34, 1.28, 1.20, 1.17, 1.17, 1.13, 1.12, 1.09, 1.07, 1.05, 1.05, 1.04, 0.95, 0.93, 0.93, 0.87, 0.87, 0.83, 0.83, 0.83, 0.79, 0.79, 0.76, 0.76, 0.73, 0.73, 0.70, 0.69, 0.69, 0.69, 0.65]
text = [*input()]
print(bigrams(text))
print(monograms(text))
print(scoring(monograms(text), bigrams(text), index_of_coincidence(text,1), english_monogram_percentages, english_bigram_percentages))