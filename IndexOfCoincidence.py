import matplotlib.pyplot as plt
import numpy as np

def space_remover(untranslated_text):
    for character in range(0, len(untranslated_text)):
        if character == len(untranslated_text):
            break
        elif untranslated_text[character] == " ":
            untranslated_text.remove(" ")
    return untranslated_text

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
ioc_values = []
bars = []
text = space_remover([*input("What is the text?\n")])
limit = int(input("What is the limit?\n"))
for period in range(1, limit):
    ioc_values.append(index_of_coincidence(text, period))
    bars.append(period)
plt.bar(bars, ioc_values)
plt.title("Indices of Coincidence")
plt.xlabel("Periods")
plt.ylabel("Index of Coincidence Values")
plt.show()