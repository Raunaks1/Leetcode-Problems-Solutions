class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size(), buckets{};

        for(int i = 0; i < n; i++){
            if(hamsters[i] != 'H') continue;

            if(i > 0 && hamsters[i - 1] == 'b') continue;

            if(i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'b';
                buckets++;
            }
            else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'b';
                buckets++;
            }
            else return -1;
        }

        return buckets;
    }
};