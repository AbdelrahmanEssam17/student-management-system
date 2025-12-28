#include<iostream>
#include<string>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<string>stname(n);
    vector<int>stgrades(n);
    int sum=0;
    for(int i=0;i<stname.size();i++){
        cin>>stname[i];
    }
    for(int i=0;i<stgrades.size();i++){
        cin>>stgrades[i];
        sum+=stgrades[i];
    }
    for(int i=0;i<n;i++){
        cout<<stname[i]<<" "<<stgrades[i]<<" ";
        if(stgrades[i]>=50)
            cout<<"success";
        else
            cout<<"failed";
        cout<<endl;
    }
    cout<<sum/n<<endl;
    sort(stgrades.begin(),stgrades.end());
    cout<<stgrades[0]<<endl;
    cout<<stgrades[n-1]<<endl;
    string searchName;
    cin>>searchName;
    bool found=false;
    for(int i=0;i<stname.size();i++){
        if(stname[i]==searchName){
            cout<<stgrades[i]<<endl;
            found=true;
            break;
        }
    }
    if(!found){
        cout<<"student not register"<<endl;
    }
    return 0;
}

