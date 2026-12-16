def space_remover():
    untranslated_text = [*input("What is the untranslated text?\n")]
    for character in range(0, len(untranslated_text)):
        if character == len(untranslated_text):
            break
        elif untranslated_text[character] == " ":
            untranslated_text.remove(" ")
    return untranslated_text
text = space_remover()
new_text = []
mini_text = []
mini_mini_text = []
for character in range(0, 2112, 24):
    for i in range(0,24):
        if i +character >= len(text):
            break
        mini_text.append(text[character+i])
    new_text.append(mini_text)
    mini_text = []
print(new_text)
for letter in range(0, 2112, 24):
    for d in range(0,6):
        