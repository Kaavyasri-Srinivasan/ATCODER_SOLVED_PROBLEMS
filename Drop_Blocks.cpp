#include <bits/stdc++.h>
using namespace std;
void DisplayMap(map<int,int>&mpp){
    cout<<"Map has the following: "<<"\n";
            for(auto it: mpp){
                cout<<it.first<<"--->"<<it.second<<"\n";
            }
}
int main(){
    int n;
    cout<<"Enter the number of cells: ";
    cin >>n;
    map<int,int> mpp;
    for(int i=0;i<n; i++){
        mpp[i+1]=0;
    }
    int type;
    int val;
    int choice;
    do{
        cout<<"Enter the input (1 or 2) for type and (x or y) the preferred cell or block: ";
        cin>>type>>val;
        if(type==1){
            mpp[val]=mpp[val]+1;
            int cnt=0;
            for(int i=0; i<mpp.size(); i++){
                if(mpp[i+1] >=1){
                    continue;
                }
                else{
                    cnt++;
                }
            }
            if(cnt==0){
                for(int i=0;i<n;i++){
                    mpp[i+1]=mpp[i+1]-1;
                }
            }
            
            // cout<<"Map has the following: "<<"\n";
            // for(auto it: mpp){
            //     cout<<it.first<<"--->"<<it.second<<"\n";
            // }
            
            
        }
        int idx[n];
        int k=0;
        if(type==2){
            for(auto it: mpp){
                if(it.second >=val){
                    idx[k++]=it.first;
                }
                else{
                    continue;
                }
            }
            cout<<"No. of cells with "<< val <<" no. of blocks is: "<<k<<"\n";
        }
        DisplayMap(mpp);
        cout<<"Enter 1 to continue and 0 to quit: ";
        cin>>choice;
    }while(choice==1);
}
