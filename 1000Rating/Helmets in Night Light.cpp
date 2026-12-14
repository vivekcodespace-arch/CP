#include<bits/stdc++.h>
using namespace std;

long long solve(int people, int pak_score,vector<int>& can_share, vector<int>& cost){
    vector<int> indices(people);
    for(int i=0;i<people;i++){
        indices[i] = i;
    }
    auto comp = [&](int a, int b){
        if(cost[a] < cost[b]){
            return true;
        }
        return false;
    };
    sort(indices.begin(), indices.end(), comp);
    long long wt = pak_score;
    int rem = people - 1;
    for(auto& x: indices){
        if(rem <=0) break;
        

        if(cost[x] > pak_score){
            wt += (long long)pak_score * rem;
            rem = 0;
            break;
        }
        else{
            wt += (long long)cost[x] * min(can_share[x], rem);
            rem -= can_share[x];
        }

    }
    return wt;
}
int main(){
    int T;
    cin>>T;
    while(T--){
        int people, pak_score;
        cin>>people>>pak_score;
        vector<int> can_share(people);
        vector<int> cost(people);

        for(int i=0;i<people;i++){
            cin>>can_share[i];
        }
        for(int i=0;i<people;i++){
            cin>>cost[i];
        }
        cout<<solve(people,pak_score,can_share,cost)<<endl;
    }
    return 0;
}