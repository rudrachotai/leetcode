class Solution {
public:
    string getHint(string secret, string guess) {
        int bull = 0;
        int guesss = 0;
        unordered_map<char,int> m;
        for(int i=0;i<secret.size();i++){
            if(secret[i]==guess[i]) bull++;
            else{
                m[secret[i]]++;
            }

        }
        for(int i=0;i<guess.size();i++){
            if (secret[i] == guess[i]) continue;
            if(m.find(guess[i])!=m.end() && m[guess[i]] > 0){
                guesss++;
                m[guess[i]]--;
                if(m[guess[i]]<=0) m.erase(guess[i]);
            }
        }
         return to_string(bull) + "A" + to_string(guesss) + "B";

    }
};