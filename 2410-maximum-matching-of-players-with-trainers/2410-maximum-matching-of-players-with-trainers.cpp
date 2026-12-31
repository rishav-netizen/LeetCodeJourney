class Solution {
public:
    int matchPlayersAndTrainers(vector<int>& players, vector<int>& trainers) {
        sort(players.begin(), players.end());
        sort(trainers.begin(), trainers.end());
        int matches = 0;
        for(int p = 0; p < trainers.size() && matches < players.size(); p++)
        {
            matches += (players[matches] <= trainers[p]);
        }
        return matches;
    }
};