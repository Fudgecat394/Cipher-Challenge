def square_maker(columns, rows):
    polybius = []
    for i in range(rows):
        polybius.append([])
        for e in range(columns):
            polybius[i].append("")
    for d in range(rows):
        letters = input(f"Enter letters for rows {d+1}: ")
        for z in range(columns):
            polybius[d][z] = letters[z]
    return polybius
#columns = int(input("Enter the number of columns: "))
#rows = int(input("Enter the number of rows: "))
text = [*input("What is the text\n")]
for i in range(0, len(text)):
    text[i] = int(text[i])
alphabet = ["A","B", "C", "D", "E", "F", "G", "H", "I", "J", "K", "L", "M", "N", "O", "P", "Q", "R", "S", "T", "U", "V", "W", "X", "Y", "Z"]
#square = square_maker(6, 6)
square = [["A", "B", "C", "D", "E", "F"], ["G", "H", "I", "J", "K", "L"], ["M", "N", "O", "P", "Q", "R"], ["S", "T", "U", "V", "W", "X"], ["Y", "Z", "0", "1", "2", "3"], ["4", "5", "6", "7", "8", "9", ]]
new_text = []
for letter in range(0, len(text),2):
    new_text.append(square[text[letter]-1][text[letter+1]-1])
print("".join(new_text))