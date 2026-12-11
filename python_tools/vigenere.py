#Vigenere cypher
alphabet = "abcdefghijklmnopqrstuvwxyz"

def enumerate_alphabet(letter):
    return alphabet.find(letter) + 1

def denumerate_alphabet(index):
    index = index%26-2
    return alphabet[index]



def encode(text, key):
    step = 0
    new_text = ""
    for letter in text:
        if letter == " ":
            continue
        move = enumerate_alphabet(key[step])
        number = enumerate_alphabet(letter)
        if number == 0:
            continue
        new_text += denumerate_alphabet(number + move)
        step += 1
        if step >= len(key):
            step = 0
    return new_text

def decode(text, key):
    step = 0
    new_text = ""
    for letter in text:
        if letter == " ":
            continue
        move = enumerate_alphabet(key[step])
        number = enumerate_alphabet(letter)
        if number == 0:
            continue
        new_text += denumerate_alphabet(number - move)
        step += 1
        if step >= len(key):
            step = 0
    return new_text


if __name__ == '__main__':
    text = "gaoksbgrxsladusaonlwlayhoukxbmgyehspfdlelqzwyggriskljskarkklsvfkbontnoolfoiklloqejtgalkxdpruaozluacebupagnkavsrnnvlkgfabfqeikilnsenfkkaowdbpqyaiekyxvlehjwopfkkspdrbqotdxzlucubqrrwosfzqbegdbzluzvbollvletwobpyhgaasdtoblfkfzwdcgkgzgefyelzluzkqyhjvuludjnohnlzluzkhhuawwohnvebupkkxuyhonegdnkdnlbswkcsatdxoxuaqnkdnlbswkcsdqnmokrrtofkpagdnrgfzyqayzfkkdyhphsaujvaonmslsftayednxloyalgsvncodeyvwejrzobgzgpoxtwkpumabodnxuzuevleezofpvaoqlmrwentrmoxyguozrnjbolphgomdxsfvxcshndsafqekzlkxwsfvmaybrxbpbuoofptdxzuujilzsddpnhrbqafkksrgyxsqfzkfzfdozluewshndsafqekzlkxwsfvmaybrxbpbuoglsvzkofxdvlnqlubogqknehnofpjxvzluognnuakfquoawffdxeylogfmadubqnnxiwyzlekllhkagxcasfyhohkvkbbyykklywkaklpklsvyhonqlubogpafnqacopkejkxufghhqdbpbyphgsgcobkgpxopqykpnkxxgknggefgntofrxbpbuoofpfvkfzamaybfkayayelnbyemasfkkfacrwzenoveobckqztdubgqgdkelzkxolkufphnlzlkxwsfvyhopqmjobuemokgysofftjeyhyheygrbpnhrbqafkkgshlgfkgyaeamrdhzkrvzbypvfefjmoelrwkfsgkqeqedoagyhsffkxoownbzkmnwryfyhoburxosmjdhkkemeklzggsvncuaugjqlupezlufuhzqcdkqyygeffvgqofkknbujilzqewybyemoslogfzuakazyakshhnopujaaxkvnlnehtkznkxxfkuahsaxnkfzkglzerddpsgnzsbyykrsnrbqojnbpkllzbkdrvoklzvbywygefgyhoehokbsjcksbgyaqemnjbemwobpyhgakwrbfeftkzdhdtozrrvzluqohslpkkafkkgkgzgfmgxczlunrzbyzghxuajbemzqbegrmqeeevankabkfuyheygrbpaquhyfvakpnhrbqakmvlovjjnohnbqofkozwyzsebfknebhdskfsfqgelnqnehnwdowjohhazgfquyhozhrbaswygefjaaxkvnwnehakdsafkfzkmvloyotsfwnvlojrzobqvofzqzvlogjifovogbowygeffdjeyhegobqkoxokeduslrmqeeevenqygnkyzexshooikgmabkffqaonmhowqgdifkvkvswyduwrrvksmgaeiqeinehjhsxuyahpxnxzkucxkxyykhuckozukxhoshoglsvzkoffkknksxxoayelpkgfgaauovlovjjnohnbqoaduloyalsqnnxisghslkwkxszuyayaurbpwkelobuoslurnhspfdlelqzwyggriskljskarjhspyzeopmtwohtyhszixkazqdbkarrdhdeawyofkgazraaymryhoryeeaktyhoqnnxikgzvkhnvokzqeizernobzrnbsgudjueeazhsazkfpqyvelqfnudkzvpeldvkrulqeyfreokfyalkmtaybgndnkoeawxuaqwongslsftayshnvlklhgfmyelkzqzzbowjwohavhszygobggfkueeawwkfkcebulxszqyupofkofkwrbovjakaauaboafpoaaug"
    decoded = decode(text, 'syros')
    print(decoded)
    for i in range(1, 10000000000000000000000000000):
        decoded = 1
    print(decoded)
