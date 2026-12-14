#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin>>T;
    while(T--){
        //take two no. n and monocarp's ability
        int n, k;
        cin>>n>>k;
        //iterate n times 
        vector<pair<int,int>> monsters(n);
        for(int i=0;i<n;i++){
            int temp;
            cin>>temp;
            if(temp <=k){
                monsters[i] = {temp,i+1};
            }else{
                int r = temp % k;
                if(r == 0 ) r = k;
                monsters[i] = {r ,i+1};
            }
        }
        //after this i have to arrange in descending order of monster's power and increasing order of indexes
        auto _sort = [](pair<int,int>& a, pair<int,int>& b){
            if(a.first > b.first) return true;
            if(a.first == b.first) {
                if(a.second < b.second) return true;
                return false;
            }
            return false;
        };
        sort(monsters.begin(), monsters.end(),_sort);
        for(auto& [p,i] : monsters){
            cout<<i<<" ";
        }
        cout<<endl;
    }

    return 0;
}