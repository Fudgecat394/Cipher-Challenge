def space_remover(untranslated_text):
    for character in range(0, len(untranslated_text)):
        if character == len(untranslated_text):
            break
        elif untranslated_text[character] == " ":
            untranslated_text.remove(" ")
    return untranslated_text
letter_text = space_remover([*input("What is the letter text?\n")])
number_text = space_remover([*input("What is the number text?\n")])
combined = []
for i in range(0, len(letter_text)):
    combined.append(letter_text[i])
    combined.append(number_text[i])
print("".join(combined))