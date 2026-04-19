// 1-mashq
#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<vector<int>> g={{0,0},{0,0}};
    queue<pair<int,int>> q;
    q.push({0,0});

    while(!q.empty()){
        auto [x,y]=q.front(); q.pop();
        cout<<x<<","<<y<<"\n";
    }
}
// 2-mashq
#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<vector<int>> g={{1,1},{1,0}};
    int n=2,m=2;

    function<void(int,int)> dfs = [&](int x,int y){
        if(x<0||y<0||x>=n||y>=m||g[x][y]==0) return;
        g[x][y]=0;
        dfs(x+1,y); dfs(x-1,y);
        dfs(x,y+1); dfs(x,y-1);
    };

    dfs(0,0);
    cout<<"Done";
}
