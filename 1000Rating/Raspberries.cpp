#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

int solve(int n,int k, vector<int>& arr) {
    if(k == 2){
        for(auto& x: arr){
            if(x % 2 == 0){
                return 0;
            }
        }
        return 1;
    }
    else if(k == 4){
        int _min = INT_MAX;
        int find_even = 0;
        for(auto& x: arr){
            _min = min(_min, 4 - (x % 4));
            if(x % 4 == 0) return 0;
            else if(x % 2 == 0) find_even++;

            if(find_even == 2) return 0;
        }
        if(find_even == 1) return 1;
        return min(2,_min);
    }
    else if(k == 3){
        int _min = INT_MAX;
        for(auto& x: arr){
            _min = min(_min, 3 - (x % 3));
            if(x % 3 == 0) return 0;
        }
        return _min;
    }
    else{
        int _min = INT_MAX;
        for(auto& x: arr){
            _min = min(_min, 5 - (x % 5));
            if(x % 5 == 0) return 0;
        }
        return _min;
    }
    return 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin>>T;

    while(T--){
        int n,k;
        cin>>n>>k;
        vector<int> temp;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            temp.push_back(x);
        }
        cout<<solve(n,k,temp)<<endl;
    }

    return 0;
}