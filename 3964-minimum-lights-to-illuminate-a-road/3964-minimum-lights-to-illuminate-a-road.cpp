class Solution {
public:
    int minLights(vector<int>& lights) {
        int size = lights.size();
        vector<int> isLit(size + 1);
        for(int ind = 0; ind < size; ++ind){
            if(lights[ind]){
                isLit[max(0, ind - lights[ind])]++;
                isLit[min(size - 1, ind + lights[ind]) + 1]--;
            }
        }
        for(int ind = 1; ind <= size; ++ind)
            isLit[ind] += isLit[ind - 1];
        
        int lamp = 0;

        for(int ind = 0; ind < size; ++ind){
            if(!isLit[ind]){
                ++lamp;
                ind += 2;
            }
        }

        return lamp;
    }
};