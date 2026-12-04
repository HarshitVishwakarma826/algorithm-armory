class Solution {
public:
    ListNode* removeZeroSumSublists(ListNode* head) {
        ListNode* dummy=new ListNode(0);
        dummy->next=head;
        unordered_map<int,ListNode*>mpp;
        mpp[0]=dummy;
        int sum=0;
        while(head){
            sum=sum+head->val;
            if(mpp.find(sum)!=mpp.end()){
                ListNode* start=mpp[sum];
                ListNode* temp=start;
                int psum=sum;
                while(temp!=head){
                    temp=temp->next;
                    psum+=temp->val;
                    if(temp!=head) mpp.erase(psum);
                }
                start->next=head->next;
            }else{
                mpp[sum]=head;
            }
            head=head->next;
        }
        return dummy->next;
    }
};