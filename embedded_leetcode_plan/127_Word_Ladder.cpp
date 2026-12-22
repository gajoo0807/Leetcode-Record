class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        queue<pair<string, int>> q;
        unordered_set<string> notSeen;
        for(auto& i: wordList) notSeen.insert(i);
        int L = beginWord.size();
        q.push({beginWord, 1});
        while(!q.empty()){
            pair<string, int> target = q.front();
            q.pop();
            if(target.first == endWord) return target.second;
            for(int i = 0; i < L; i ++){
                for(int j = 0; j < 26; j ++){
                    string findNeighbor = target.first;
                    findNeighbor[i] = 'a' + j;
                    if(notSeen.find(findNeighbor) != notSeen.end()){
                        q.push({findNeighbor, target.second + 1});
                        notSeen.erase(findNeighbor);
                    }
                }
            }
        }
        return 0;
    }
};