class Solution {
public:

    vector<vector<string>> ans;

    void dfs(string word,
             string beginWord,
             unordered_map<string, vector<string>>& parent,
             vector<string>& path) {

        if (word == beginWord) {
            vector<string> temp = path;
            reverse(temp.begin(), temp.end());
            ans.push_back(temp);
            return;
        }

        for (string prev : parent[word]) {
            path.push_back(prev);

            dfs(prev, beginWord, parent, path);

            path.pop_back();
        }
    }

    vector<vector<string>> findLadders(string beginWord,
                                       string endWord,
                                       vector<string>& wordList) {

        unordered_set<string> words(wordList.begin(), wordList.end());

        if (!words.count(endWord)) {
            return {};
        }

        unordered_map<string, vector<string>> parent;

        queue<string> q;
        q.push(beginWord);

        words.erase(beginWord);

        bool found = false;

        while (!q.empty() && !found) {

            int size = q.size();

            unordered_set<string> usedThisLevel;

            for (int i = 0; i < size; i++) {

                string currentWord = q.front();
                q.pop();

                string changedWord = currentWord;

                for (int j = 0; j < changedWord.length(); j++) {

                    char original = changedWord[j];

                    for (char c = 'a'; c <= 'z'; c++) {

                        if (c == original) {
                            continue;
                        }

                        changedWord[j] = c;

                        if (words.count(changedWord)) {

                            string nextWord = changedWord;

                            parent[nextWord].push_back(currentWord);

                            if (!usedThisLevel.count(nextWord)) {
                                q.push(nextWord);
                                usedThisLevel.insert(nextWord);
                            }

                            if (nextWord == endWord) {
                                found = true;
                            }
                        }
                    }

                    changedWord[j] = original;
                }
            }

            for (string word : usedThisLevel) {
                words.erase(word);
            }
        }

        if (!parent.count(endWord)) {
            return {};
        }

        vector<string> path;
        path.push_back(endWord);

        dfs(endWord, beginWord, parent, path);

        return ans;
    }
};