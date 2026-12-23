class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {

        auto cmp= [](pair<int, int>a, pair<int, int>b){
               long long  d1= 1LL*a.first*a.first + a.second*a.second;
               long long  d2= 1LL*b.first*b.first + b.second*b.second;

               return d1<d2;
        };
        priority_queue<pair<int, int>, vector<pair<int, int>>, decltype(cmp)>pq(cmp);

        vector<vector<int>>ans(k);
       
          for(int i=0; i<points.size(); i++){
               pq.push({points[i][0], points[i][1]});

               if(pq.size()>k)pq.pop();
          }
         for(int i=k-1; i>=0; i--){
               ans[i]= {pq.top().first, pq.top().second};
               pq.pop();
         }
         return ans;
    }
};