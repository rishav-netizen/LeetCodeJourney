class Solution {
public:
    string interpret(string command) {
        string result;
        for(int i = 0; i < command.size() - 1; i++)
        {
            if(command[i] == '(')
            {
                if (command[i+1] == 'a')
                    result += "al";
                else 
                    result += "o";
            }
            else if (command[i] == 'G')
            {
                result += "G";
            }
        }
        if (command[command.size() - 1] == 'G') result += "G";
        return result;
    }
};