class Solution {
    #define ll long long
public:
    long long subArrayRanges(vector<int>& nums) {
        ll n = nums.size();
        vector<ll> lmn(n), lmx(n), rmn(n), rmx(n);
        stack<ll> st;

        for(int i=0; i<n; i++) {
            while(!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop();
            }
            if(st.empty()) lmx[i] = i+1;
            else lmx[i] = i - st.top();
            st.push(i);
        }

        st = {};
        for(int i=0; i<n; i++) {
            while(!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }
            if(st.empty()) lmn[i] = i+1;
            else lmn[i] = i - st.top();
            st.push(i);
        }

        st = {};
        for(int i=n-1; i>=0; i--) {
            while(!st.empty() && nums[st.top()] < nums[i]) {
                st.pop();
            }
            if(st.empty()) rmx[i] = n-i;
            else rmx[i] = st.top() - i;
            st.push(i);
        }

        st = {};
        for(int i=n-1; i>=0; i--) {
            while(!st.empty() && nums[st.top()] > nums[i]) {
                st.pop();
            }
            if(st.empty()) rmn[i] = n-i;
            else rmn[i] = st.top() - i;
            st.push(i);
        }

        ll ans = 0;
        for(int i=0; i<n; i++) {
            ans += nums[i] * lmx[i] * rmx[i];
            ans -= nums[i] * lmn[i] * rmn[i];
        }

        return ans;
    }
};