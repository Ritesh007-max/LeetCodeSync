class Solution {
public:
    int countSeniors(vector<string>& details) {

        int count = 0;

        for (int i = 0; i < details.size(); i++) {
            int age = 60;
            string temp = ""; 
            for (int j = 11; j < 13; j++) {
                temp += details[i][j];
            }
            if (stoi(temp) > age) {
                count++;
            }
        }

        return count;
    }
};