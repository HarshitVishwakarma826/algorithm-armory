class Solution {
public:
    ListNode* removeZeroSumSublists(ListNode* head) {
        ListNode* dummy=new ListNode(0);
        dummy->next=head;
        unordered_map<int,ListNode*>mpp;
        mpp[0]=dummy;
        int prefixSum=0;
        while(head!=nullptr){
            prefixSum+=head->val;
            if(mpp.find(prefixSum)!=mpp.end()){
                int psum=prefixSum;
                ListNode* start=mpp[prefixSum]; 
                ListNode* temp=start->next;
                while(temp!=head->next){
                    psum+=temp->val;
                    if(temp!=head) mpp.erase(psum);
                    temp=temp->next;
                }
                start->next=head->next;
            }else{
                mpp[prefixSum]=head;
            }
            head=head->next;
        }
        return dummy->next;
    }
};