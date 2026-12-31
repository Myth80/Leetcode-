class Solution {
public:
    //in a star graph every edge contains the center node. 
    int findCenter(vector<vector<int>>& edges) {
        //so center must be in the first edge , so we check if the first node appears  in the second edge
        if(edges[0][0]==edges[1][0] ||
            edges[0][0]==edges[1][1]
        )return edges[0][0];
        //otherwise the second node of the first edge in the center.
        return edges[0][1];
    }
};