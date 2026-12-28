class Solution {
public:
    int n;
    bool solve(vector<int>& arr,int i,vector<int>& visited){
        if(i<0 || i>=n) return false;
        if(arr[i]==0) return true;
        if(visited[i]) return false;
        visited[i]=1;
        return solve(arr,i+arr[i],visited)||solve(arr,i-arr[i],visited);
    }
    bool canReach(vector<int>& arr, int start) {
        n=arr.size();
        vector<int>visited(n,0);
        return solve(arr,start,visited);
    }
};