def twist(text, period):
    alphabet = [["A", 0], ["B", 0], ["C", 0], ["D", 0], ["E", 0], ["F", 0], ["G", 0], ["H", 0], ["I", 0], ["J", 0],
                ["K", 0], ["L", 0], ["M", 0], ["N", 0], ["O", 0], ["P", 0], ["Q", 0], ["R", 0], ["S", 0], ["T", 0],
                ["U", 0], ["V", 0], ["W", 0], ["X", 0], ["Y", 0], ["Z", 0]]
    character_count = 0
    signature = []
    for character in range(len(text)):
        if text[character] != " ":
            character_count = character_count + 1
        for letter in range(len(alphabet)):
            if text[character] == alphabet[letter][0]:
                alphabet[letter][1] = alphabet[letter][1] + 1
                break

    for char in range(0,len(alphabet)):
        signature.append(alphabet[char][1]/character_count)
    signature.sort()
    return signature
text = input("What is the text?\n")
period = int(input("What is the period?\n"))
print(twist(text, period))