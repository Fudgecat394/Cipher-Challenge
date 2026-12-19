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

def bigrams(cipher_text):
    percentages = {}
    true_percentages = []
    for e in range(0, len(cipher_text)-1):
        if cipher_text[e]+cipher_text[e+1] not in percentages:
            percentages[cipher_text[e]+cipher_text[e+1]] = 0
    for i in percentages:
        for d in range(0, len(cipher_text)-1):
            if cipher_text[d]+cipher_text[d+1] == i:
                percentages[i] += 1
    bigramnum = len(cipher_text)-1
    for z in percentages:
        percentages[z] = (percentages[z]/bigramnum)*100
    percentages = dict(sorted(percentages.items(), key=lambda x: x[1], reverse=True))
    for d in percentages.values():
        true_percentages.append(d)
    true_percentages.sort(reverse=True)
    return true_percentages

def polybius(text):
    for i in range(0, len(text)):
        text[i] = int(text[i])
    square = [["A", "B", "C", "D", "E"], ["F", "G", "H", "I", "J"], ["K", "L", "M", "N", "O"],
              ["P", "Q", "R", "S", "T"], ["U", "V", "W", "X", "Y"], ["Z", "1", "2", "3", "4"]]
    new_text = []
    for letter in range(0, len(text), 2):
        if  text[letter] == 6:
            return("No")
        else:
            new_text.append(square[text[letter+1] - 1][text[letter] - 1])
    return "".join(new_text)

def index_of_coincidence(text, period):
    alphabet = [["A", 0], ["B", 0], ["C", 0], ["D", 0], ["E", 0], ["F", 0], ["G", 0], ["H", 0], ["I", 0], ["J", 0],
                ["K", 0], ["L", 0], ["M", 0], ["N", 0], ["O", 0], ["P", 0], ["Q", 0], ["R", 0], ["S", 0], ["T", 0],
                ["U", 0], ["V", 0], ["W", 0], ["X", 0], ["Y", 0], ["Z", 0], ["1", 0], ["2", 0], ["3", 0], ["4", 0], ["5",0], ["6",0], ["7",0], ["8",0], ["9",0], ["0", 0]]
    character_count = 0
    ioc = 0
    for slice in range(0,period):
        for character in range(slice, len(text), period):
            character_count = character_count + 1
            for letter in range(len(alphabet)):
                if text[character] == alphabet[letter][0]:
                    alphabet[letter][1] = alphabet[letter][1] + 1
                    break
        for i in range(0, len(alphabet)):
            prob = (alphabet[i][1]*(alphabet[i][1]-1))/(character_count*(character_count-1))
            ioc = ioc + prob
            alphabet[i][1] = 0
        character_count = 0
    ioc = (ioc*26)/period
    return ioc

def translate(untranslated_text, key):
    translated_text = []
    for text_letter in range(0, len(untranslated_text), len(key)):
        for num in range(0, len(key)):
            if text_letter + (len(key)) <= len(untranslated_text):
                translated_text.append(untranslated_text[text_letter + key[num]])
            elif text_letter + len(key) > len(untranslated_text):
                while text_letter < len(untranslated_text):
                    translated_text.append(untranslated_text[text_letter])
                    text_letter = text_letter + 1
                break
    return translated_text
def scoring(monogram_percentages, bigram_percentages, ioc, english_monogram_percentages, english_bigram_percentages):
    score = 100
    for mono in range(0, len(english_monogram_percentages)):
        if monogram_percentages[mono] < english_monogram_percentages[mono]:
            score = score - (english_monogram_percentages[mono] - monogram_percentages[mono])
        else:
            score = score -(monogram_percentages[mono] - english_monogram_percentages[mono])
    for bi in range(0, len(english_bigram_percentages)):
        if bigram_percentages[bi] < english_bigram_percentages[bi]:
            score = score-(english_bigram_percentages[bi] - bigram_percentages[bi])/2
        else:
            score  = score- (bigram_percentages[bi] - english_bigram_percentages[bi])/2
    if ioc < 1.73:
        score = score - ((1.73-ioc)*5)
    else:
        score = score - ((ioc-1.73)*5)
    return score