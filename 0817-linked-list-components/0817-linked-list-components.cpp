class Solution {
public:
    int numComponents(ListNode* head, vector<int>& nums) {
        unordered_set<int>st;
        for(int num:nums) st.insert(num);
        int ans=0;
        bool flag=false;
        ListNode* curr=head;
        while(curr){
            if(st.find(curr->val)!=st.end()) flag=true;
            else if(flag==true){
                ans++;
                flag=false;
            }
            curr=curr->next;
        }
        if(flag) ans++;
        return ans;
    }
};