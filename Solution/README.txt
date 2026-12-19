Here is how we solved the cipher:
1. We made the hill climbing algorithm you can see, which matched up pairs of letters by seeing which pairs gave the least different letters (i.e. only 26) and had the most Es
2. Then, we used what is here called scorer, that simply outputs the correct text, applied to a random polybius square, you have to press ctrl+c to have time to copu it and put it in:
3. the substitution brute forcer, here called "nearly_there": it printed the output quite quickly, at iteration 84. There, I saw the anagram of "Vandiver", and by having cindy use
4. Excel magic to put it into excel, we rearranged it to give the plain text simply transposed. We saw that it started with "Dear ", so we used that to order them, and then we put that into
5. Main_python, which allowed me to solve the final substitution, thus completing the solution

note: this does not yet include the start and finding the dimensions of the rectangle, or the five-letter bit strings.
