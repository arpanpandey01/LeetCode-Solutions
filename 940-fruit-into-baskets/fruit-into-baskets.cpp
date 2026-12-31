class Solution {
public:
    int totalFruit(vector<int>& fruits) {

        unordered_map<int, int> map;

        int left = 0;
        int maxlen = 0;

        for (int i = 0; i < fruits.size(); i++) {

            map[fruits[i]]++;

            while (map.size() > 2) {

                map[fruits[left]]--;

                if (map[fruits[left]] == 0)
                    map.erase(fruits[left]);

                left++;
            }
            maxlen = max(maxlen, i - left + 1);
        }

        return maxlen;
    }
};