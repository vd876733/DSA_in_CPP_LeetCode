class Solution {
public:
    vector<int> numMovesStonesII(vector<int>& stones) {// TC : O(NlogN) & SC : O(1)
        
        int n = stones.size();
        sort(stones.begin(),stones.end());// TC : O(NlogN)

        int maxMoves = max(stones[n-1]-stones[1],stones[n-2]-stones[0])-(n-2);

        int minMoves = n;
        int i = 0;

        for(int j=0;j<n;j++){// TC : O(N)

            while(stones[j]-stones[i]+1 > n){

                i++;

            }

            int already = j-i+1;

            if(already == n-1 && stones[j]-stones[i] == n-2){

                minMoves = min(minMoves,2);

            }else{

                minMoves = min(minMoves,n-already);

            }
        }

        return {minMoves,maxMoves};

    }
};