text = input("What is the text\n")
alphabet_numbers = int(input("How many alphabets?\n"))
a = ["KLMNOPQRSTUVWXYZABCDEFGHIJ", "EFGHIJKLMNOPQRSTUVWXYZABCD","YZABCDEFGHIJKLMNOPQRSTUVWX" ]
alphabets = []
for i in range(len(a)):
    alphabets.append([*a[i]])
print(alphabets)
new = []
#for i in range(0,alphabet_numbers):
#    alphabets.append([*input(f"What is alphabet {i+1}?\n")])
alphabet = ["A","B", "C", "D", "E", "F", "G", "H", "I", "J", "K", "L", "M", "N", "O", "P", "Q", "R", "S", "T", "U", "V", "W", "X", "Y", "Z"]
lower_case_alphabet = ["a","b", "c", "d", "e", "f", "g", "h", "i", "j", "k", "l", "m", "n", "o", "p", "q", "r", "s", "t", "u", "v", "w", "x", "y", "z"]
for alph in range(0, len(alphabets)):
    for char in range(alph, len(text), alphabet_numbers):
        for letter in range(0, len(alphabet)):
            if text[char] == alphabets[alph][letter]:
                new.append(lower_case_alphabet[letter])
print("".join(new))