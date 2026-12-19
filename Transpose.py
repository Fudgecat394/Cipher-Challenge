from itertools import permutations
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

key = [0,1,2,3,4,5]
text = [*input()]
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
ioc = 0
for keys in permutations(key):
    untranslated_text = translate(text,keys)
    translated_text = polybius(untranslated_text)
    ioc = index_of_coincidence(translated_text, 1)
    if translated_text != "No":
        print("".join(map(str,untranslated_text)))