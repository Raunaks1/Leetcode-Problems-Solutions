class Solution {
public:
    vector<int> buildbuttons(int n){
        vector<int> buttons(4,0);
        for(int i=0;i<n;i++){

            buttons[0] |= ( 1<<i ) ;
            
            buttons[1] |= (((i&1)==1)<<i);

            buttons[2] |= (((i&1)==0)<<i);

            buttons[3] |= (((i%3)==0)<<i);
        }
        return buttons;
    }
    int flipLights(int n, int presses) {
        n = min(n,6);
        int initial = (1<<n) -1;
        unordered_set<int> states;
        vector<int> buttons = buildbuttons(n);

        for(int mask = 0;mask<16;mask++){
            int selected = __builtin_popcount(mask);
            if(selected > presses || ((presses-selected)&1)==1)continue;

            int state = initial;

            for(int i =0;i<4;i++){
            if( mask & (1<<i) )state ^=buttons[i];
            }
            states.insert(state);
        }
        return states.size();
    }
};