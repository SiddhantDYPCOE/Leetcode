class Solution {
public:
    vector<string> fizzBuzz(int n) {
        vector<string> answer;
        for(int i=1;i<=n;i++){
            string out="";
            if(i%3==0){
                out+="Fizz";
            }
            if(i%5==0){
                out+="Buzz";
            }

            if(out==""){
                out=to_string(i) ;
            }

            answer.push_back(out);
        }
        return answer;
    }
};