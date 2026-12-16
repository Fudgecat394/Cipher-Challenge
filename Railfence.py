#Railfence
#def Grid(text):

text = input("What is the text?\n")
newtext = []
for char in range(0, len(text)):
    if text[char] == " ":
        newtext.append(text[char])
new_text = []
#offset = int("")
for i in range(0, 7):
    for e in range (0, 1624, 232):
        new_text.append(newtext[e+i])
        print(newtext[e+i])
pr