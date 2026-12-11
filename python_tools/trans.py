import itertools
import matplotlib.pyplot as plt

class Text_to_decrypt:
    
    reference_key = "etaoinshrdlcumwfgypbvkjxqz"
    reference_frequencies = [0.127, 0.091, 0.082, 0.075, 0.070, 0.067, 0.063,
            0.061, 0.060, 0.043, 0.040, 0.028, 0.028, 0.024,
            0.024, 0.022, 0.020, 0.020, 0.019, 0.015, 0.010,
            0.0081, 0.0015, 0.0015, 0.00095,  0.00074]
    encrypted_text = ""
    letters = [
            'a', 'b', 'c', 'd', 'e', 'f', 'g',
            'h', 'i', 'j', 'k', 'l', 'm', 'n',
            'o', 'p', 'q', 'r', 's', 't', 'u',
            'v', 'w', 'x', 'y', 'z'
            ]
    frequencies = [
            0,    0,   0,   0,   0,   0,   0,
            0,    0,   0,   0,   0,   0,   0,
            0,    0,   0,   0,   0,   0,   0,
            0,    0,   0,   0,   0
            ]
    errors = []
    letter_str = "abcdefghijklmnopqrstuvwxyz"
    decoding_key = ""
    characters_to_decode = 0
    decoded_text = ""

    def __init__(self):
        self.encrypted_text = text_out
        #print(self.encrypted_text)
        self.letters = [
                'a', 'b', 'c', 'd', 'e', 'f', 'g',
                'h', 'i', 'j', 'k', 'l', 'm', 'n',
                'o', 'p', 'q', 'r', 's', 't', 'u',
                'v', 'w', 'x', 'y', 'z'
                ]
        self.frequencies = [
                0,    0,   0,   0,   0,   0,   0,
                0,    0,   0,   0,   0,   0,   0,
                0,    0,   0,   0,   0,   0,   0,
                0,    0,   0,   0,   0
                ]
        self.errors = []
        self.letter_str = "abcdefghijklmnopqrstuvwxyz"
        self.decoding_key = ""
        self.characters_to_decode = 0
        self.decoded_text = ""

    def get_frequency(self):
        for letter in self.encrypted_text:
            index = self.letter_str.find(letter)
            if index != -1:
                self.frequencies[index] += 1
                self.characters_to_decode += 1

    def generate_key_basic(self):
        for index in range(self.characters_to_decode, -1, -1):
            for i in range(len(self.frequencies)):
                if self.frequencies[i] == index:
                    self.decoding_key += self.letters[i]
                    
    def decrypt_code(self):
        self.decoded_text = ""
        for letter in self.encrypted_text:
            if self.decoding_key.find(letter) == -1:
                self.decoded_text += letter
            else:
                index = self.decoding_key.find(letter)
                self.decoded_text += self.reference_key[index]
    def get_freq_error(self):
        letter_order = self.decoding_key
        self.total_error = 0
        for letter in letter_order:
            error = self.frequencies[self.decoding_key.find(letter)]/1206 - self.reference_frequencies[self.decoding_key.find(letter)]
            self.total_error += abs(error)

numbers = [0, 1, 2, 3, 4, 5, 6, 7, 8, 9]
perm_num = 0
outcomes = []
nums = []
permutations = list(itertools.permutations(numbers))
print('Made list of Permutations')
text = "22211451251113234431143412412221143412212114154422524211114352114152453321422544221515432214244345425442242512444152545414441313531121223541414424521112311233132441234525112144311234315522352341451221445112422341431431244442122152114224313515511541341413234331523441512542141144252431454331314312343343544144254433425234443444241254324243542234153313212443311443212254554324443144322323525143141144421152131214432314352222412551252412132243432124314112121451122421214511433414312243231435533345323423132433554321222525414223414255212245253212121244122122255145443244225432114352343443332523423444141223113345323432534311213135433142221454111111323451212441251243344523422444335421343231435513344323444432324352122432551113132355552514311312432444352432145352424122422532121142443142241413411432122154141524221142152143151213221445253244235432123352144423212343443212554222335515543252231154442532152324114143451141211245214134423544322224542443214435212514212343143124214321443544242211141222212431551243221435111111234514444525141431131234242345135212214454312322513511512424554132214531441431231233241221145534523322144423112345133413234431344331443211135123112444551243344523421141341235432114353523213125311421431434321223124514412242452345153223424434325522444435423343211435313345323423443154222432154352242431144324432524351454124222224125322415212425252112111112244355145444142353454411212251311255351422433252114321243551132242412244432544351111112345244132543422124551321143253122223441344243212435411214155123444321443514111442315214321443212145253452123214252434311443242235453341212133314121212555122125252524311443342212131552212141112412432335511355225425332225525324121154534521242145522143351414423321153544154123153244435434433325234143243431222244255131122332541122141533233541554434433325233224435325324445412442331455552534252321112432211222141543454421221123332123314131222525145222442551122124512332234354121432224353212121552124443254432124452525334142344413344355422221225125241243224233451132234221243155142443132532544544253142413142445345423214113451151221435434242531142341134243212234154122142443414432144354452141143234344323255431324534544343321255454142251432432314552222314251412112253424433542113412112222443352245441343131432121152534242121115514432314353112233252443542242243254554424124254514144413442522114514424421521144442242531154411425241142243135123522554531231535534424"
for permutation in permutations:
    perm_num += 1
    unsub = ""
    for i in range(0, 241):
        for key in permutation:
            letter = text[key + i*10]
            unsub = unsub + letter
    #print(unsub)

    numbers = []

    current_num = 0

    front_half = True

    number = "12345"

    for c in unsub:
        if c in number:
            if front_half:
                current_num = int(c)
                front_half = False
            else:
                numbers.append(str(10*current_num + int(c)))
                front_half = True
        else:
            numbers.append(c)

    frequencies = {
        '11': 'a',
        '12': 'b',
        '13': 'c',
        '14': 'd',
        '15': 'e',
        '21': 'f',
        '22': 'g',
        '23': 'h',
        '24': 'i',
        '25': 'z',
        '31': 'k',
        '32': 'l',
        '33': 'm',
        '34': 'n',
        '35': 'o',
        '41': 'p',
        '42': 'q',
        '43': 'r',
        '44': 's',
        '45': 't',
        '51': 'u',
        '52': 'v',
        '53': 'w',
        '54': 'x',
        '55': 'y'
        }

    text_out = ''

    for number in numbers:
        if number in frequencies:
            text_out = text_out + frequencies[number]
        else:
            text_out = text_out + number

    #print(text_out)

    msg = Text_to_decrypt()
    msg.get_frequency()
    #print(msg.frequencies)
    msg.generate_key_basic()
    #print(msg.decoding_key)
    msg.decrypt_code()
    if perm_num % 10000 == 0:
        print(f'Iteration {perm_num}/3628800')
    msg.get_freq_error()
    #print(f'Error: {msg.total_error} with key: {permutation}')
    #input('Press ENTER to continue')
    outcomes.append(msg.total_error)
    nums.append(perm_num)
fig, ax = plt.subplots()
ax.plot(nums, outcomes)
plt.show()
print(outcomes.index(min(outcomes)))
    
    
        
        
