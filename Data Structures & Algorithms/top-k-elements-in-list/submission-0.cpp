class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
       unordered_map< int , int > mp ; 

       for ( auto num : nums){
            mp[num]++;
       }

       priority_queue<pair<int, int >, vector<pair<int , int >>, greater<pair<int,int>>> minHeap; 

       for(auto num : mp) {
             minHeap.push({num.second , num.first});

             if (minHeap.size() > k){
                minHeap.pop();
             }
       
       } 

       vector<int>result ; 

       while(!minHeap.empty()){
        result.push_back(minHeap.top().second);
        minHeap.pop() ;
       }

       return result ;
    }
};
