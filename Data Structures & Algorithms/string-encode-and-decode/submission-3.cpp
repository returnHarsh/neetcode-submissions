class Solution {
public:

    string encode(vector<string>& strs) {
        string encodedStr = "";
        for(int i = 0 ; i<strs.size() ; i++){
            string tempStr = strs[i];
            int size = tempStr.size();
            encodedStr += "#" + to_string(size) + "#" + tempStr;
        }
        cout<<"encodedStr is : "<<encodedStr<<endl;
        return encodedStr;
    }


    vector<string> decode(string s) {
        vector<string> decodedStrs;
        int index = 0;
        int n = s.size();
        while(index < n){
            if(s[index] == '#'){
                ++index;
                int numberIndexStart = index;
                int numberIndexEnd = index;
                while(s[numberIndexEnd] != '#'){
                    numberIndexEnd++;
                }
                int number = stoi(s.substr(numberIndexStart , numberIndexEnd-numberIndexStart));
                
                index = numberIndexEnd+1;
                string str = s.substr(index , number);
                decodedStrs.push_back(str);
                index = index+number;
            }else{
                index++;
            }
        }
        return decodedStrs;
    }
};
