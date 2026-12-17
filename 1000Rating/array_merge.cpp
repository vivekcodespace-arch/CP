#include<bits/stdc++.h>
using namespace std;
int main(){
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        vector<int> a(n);
        vector<int> b(n);
        unordered_map<int,int> mp1;
        unordered_map<int,int> mp2;
        //take the inputs of a

        for(int i=0;i<n;i++){
            int temp;
            cin>>temp;
            a[i] = temp;
        } 

        for(int i=0;i<n;i++){
            int temp;
            cin>>temp;
            b[i] = temp;
        } 

        int i=0;
        while(i < a.size()){
            int cnt = 0;
            int start_no =  a[i];
            while(i < a.size() && start_no == a[i]){
                cnt++;
                i++;
            }
            mp1[start_no] = max(cnt, mp1[start_no]);
        }

        i=0;
        while(i < b.size()){
            int cnt = 0;
            int start_no =  b[i];
            while(i < b.size() && start_no == b[i]){
                cnt++;
                i++;
            }
            mp2[start_no] = max(cnt, mp2[start_no]);
        }

        //now i have to calculate the max
        int _max = INT_MIN;

        for(int i=1;i <= 2*n; i++ ){
            _max = max(_max, mp1[i] + mp2[i])
        }
        cout<<_max <<endl;

    }
    return 0;
}