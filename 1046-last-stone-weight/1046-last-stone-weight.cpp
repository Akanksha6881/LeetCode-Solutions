class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        // while(stones.size()>1){
        //     sort(begin(stones),end(stones));

        //     int y=stones.back();
        //     stones.pop_back();

        //     int x=stones.back();
        //     stones.pop_back();


        //     if(x!=y){
        //         stones.push_back(y-x);
        //     }
        // }

        // return stones.empty()? 0:stones[0];



        priority_queue<int> pq;

        for(int stone:stones){
            pq.push(stone);
        }


        while(pq.size()>1){
            int y=pq.top();
            pq.pop();

            int x=pq.top();
            pq.pop();


            if(x!=y){
                pq.push(y-x);
            }
        }

        return pq.empty()? 0:pq.top();
    }
};