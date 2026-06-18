class Solution {
public:
    int reverse(int x) {
        int i = 0;
        string str = to_string(x);
        if(str[0] != '-')
        std::reverse(str.begin() , str.end());
        else std::reverse(str.begin()+1 , str.end());

        try{
           i = std::stoi(str);
            
        }
        catch(exception e){
            return 0;
        }
        return i;

    }
};
