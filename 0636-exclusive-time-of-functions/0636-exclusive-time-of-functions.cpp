class Solution {
public:
    vector<int> exclusiveTime(int n, vector<string>& logs) {
        vector<int> ans(n, 0);
        stack<int> active;
        int prevTime = 0;

        for (const string& log : logs) {
            size_t first = log.find(':');
            size_t second = log.find(':', first + 1);

            int id = stoi(log.substr(0, first));
            int time = stoi(log.substr(second + 1));
            bool isStart = log[first + 1] == 's';

            if (isStart) {
                if (!active.empty()) {
                    ans[active.top()] += time - prevTime;
                }
                active.push(id);
                prevTime = time;
            } else {
                ans[active.top()] += time - prevTime + 1;
                active.pop();
                prevTime = time + 1;
            }
        }

        return ans;
    }
};