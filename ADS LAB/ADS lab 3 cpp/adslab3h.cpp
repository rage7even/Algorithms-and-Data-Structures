#include <iostream>
#include <vector>
using namespace std;
int main(){
    int n, m; cin >> n >> m;
    vector<int> a(n);
    vector<int> p(n+1);
    p[0]=0;

    for(int i = 0; i < n; i++){
        cin >> a[i];
        p[i+1]=p[i]+a[i];
    }
    /*
    for(int i = 0; i <= n; i++){
        cout<<p[i]<<" ";
    }
    cout<<endl;*/

    while(m--){
        int t;
        cin>>t;
        int l=1,r=n,ans=n+1;
        while(l <= r){
            int mid = (r + l) / 2;
            if(p[mid]>=t){
                ans=mid;
                r=mid-1;
            }             
            else{
                l=mid+1;
            }
        }
        cout<<ans<<endl;
    }
    

}
