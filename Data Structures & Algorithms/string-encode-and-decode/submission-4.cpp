class Solution {
public:

    string encode(vector<string>& strs) {
        string encodedStr = "";
        for(int i = 0 ; i<strs.size() ; i++){
            string temp = strs[i];
            int size = temp.size();
            encodedStr += to_string(size) + "#" + temp;
        }
        
        return encodedStr;
    }

    vector<string> decode(string s) {
        vector<string> decodedStrs;
        int index = 0;
        int n = s.size();
        while(index < n){
            int numberIndexStart = index;
            int numberIndexEnd = index;
            while(s[numberIndexEnd] != '#') numberIndexEnd++;
            int number = stoi(s.substr(numberIndexStart , numberIndexEnd - numberIndexStart));

            index = numberIndexEnd+1;
            string temp = s.substr(index , number);
            decodedStrs.push_back(temp);
            index = index+number;
        }
        return decodedStrs;
    }

};
