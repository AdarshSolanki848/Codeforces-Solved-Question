#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n,a,b;
    cin>>n>>a>>b;
    a++;
    b=n-b;
    int x=max(a,b);
    cout<<n-x+1;
    return 0;
}
//   b    
// 1 2 3 4 5
//     a
//   b
// 1 2 3
//   a