#Bigram counter

with open("past_answers.txt", "r") as f:
    content = f.read()
print(content)
alphabet = 'abcdefghijklmnopqrstuvwxyz'
prev_letter = 'e'
bigram = 'aa'
bigrams = []
frequencies = []
for letter in content.lower():
    if letter not in alphabet:
        continue
    else:
        bigram = f'{prev_letter}{letter}'
        if bigram not in bigrams:
            bigrams.append(bigram)
            frequencies.append(1)
        else:
            frequencies[bigrams.index(bigram)] += 1
        prev_letter = letter
        
print(frequencies)
print(bigrams)
print(len(frequencies))
