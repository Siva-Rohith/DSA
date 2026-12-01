class Solution {
public:
    string addBinary(string a, string b) {
        vector<char> arr1(a.begin() , a.end());
        vector<char> arr2(b.begin() , b.end());
        vector<char> fin;
        int n = arr1.size()-1;
        int m = arr2.size()-1;
        char carry = '0';
        while(m >= 0 && n >=0){
            if(arr1[n] == '1' && arr2[m] == '1'){
                if(carry == '0'){
                fin.insert(fin.begin() , '0');
                carry = '1';
                }
                else {
                    fin.insert(fin.begin() , '1');
                    carry = '1';
                }
                n--;
                m--;
            }
            else if((arr1[n] == '0' && arr2[m] == '1') || (arr1[n] == '1' && arr2[m] == '0') ){
                if(carry == '1'){
                    fin.insert(fin.begin() , '0');
                }
                else {
                    fin.insert(fin.begin() , '1');
                    carry = '0';
                }

                m--;
                n--;
            }
            else{
                if(carry == '1'){
                    fin.insert(fin.begin(),'1');
                    carry = '0';
                }
                else fin.insert(fin.begin(),'0');

                m--;
                n--;
            }


        }

        while(m >= 0){
            if(arr2[m] == '1'){
                if(carry == '1'){
                    fin.insert(fin.begin() , '0');
                }
                else{
                    fin.insert(fin.begin() , '1');
                }
                m--;
            }
            else{
                if(carry == '1'){
                    fin.insert(fin.begin() , '1');
                    carry = '0';
                }
                else{
                    fin.insert(fin.begin() , '0');
                }

                m--;
            }
        }

        while(n >= 0){
            if(arr1[n] == '1'){
                if(carry == '1'){
                    fin.insert(fin.begin() , '0');
                }
                else{
                    fin.insert(fin.begin() , '1');
                }
                n--;
            }
            else{
                if(carry == '1'){
                    fin.insert(fin.begin() , '1');
                    carry = '0';
                }
                else{
                    fin.insert(fin.begin() , '0');
                }

                n--;
            }
        }
        if(carry == '1') fin.insert(fin.begin() , carry);
        string str(fin.begin(),fin.end());
        return str;
    }
};
