class Solution:
    def getHint(self, secret: str, guess: str) -> str:
        sec = Counter()
        gue = Counter()
        bulls = 0
        cows = 0

        for i in range(len(secret)):
            if secret[i] == guess[i]:
                bulls += 1
            else:
                sec[secret[i]] += 1
                gue[guess[i]] += 1

        for d in sec:
            cows += min(sec[d], gue[d])
        
        return str(bulls) + "A" + str(cows) + "B"
        