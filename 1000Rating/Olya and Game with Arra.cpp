#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

pair<int,int> findmin(const vector<int>& arr){
    int sm = INT_MAX;
    int fm = arr[0];

    for(int i=1;i<arr.size();i++){
        if(arr[i] < fm){
            sm = fm;
            fm = arr[i];
        }
        else if(arr[i] < sm){
            sm = arr[i];
        }
    }
    return {fm, sm};
}
ll solve(const vector<vector<int>> &arr){
    int n = arr.size();
    vector<pair<int,int>> vec(n);
    int global_min = INT_MAX;
    int global_min_index = -1;
    int globa_min_first = INT_MAX;
    for(int i=0;i<n;i++){

        vec[i] = findmin(arr[i]);
        if(vec[i].second < global_min){
            global_min = vec[i].second;
            global_min_index = i;
        }
        globa_min_first = min(globa_min_first, vec[i].first);
    }
    //calculate all the second_min if it isn't the global min index
    ll ans = 0;
    for(int i=0;i<n;i++){
        if(i == global_min_index){
            continue;
        }
        else{
            ans += (ll)vec[i].second;
        }
    }
    return ans + (ll)globa_min_first;


}
int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin>>T;
    while(T--){
        int arrays;
        cin>>arrays;
        vector<vector<int>> arr;
        while(arrays--){
            int size;
            cin>>size;
            vector<int> temp;
            while(size--){
                int x;
                cin>>x;
                temp.push_back(x);
            }
            arr.push_back(temp);
        }
        cout<<solve(arr)<<'\n';
    }
}