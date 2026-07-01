#include<bits/stdc++.h>
using namespace std;
int main(){
    cout<<"Who are you?\n>";
    string s;
    cin>>s;
    cout<<"Hello, "<<s<<'!'<<endl;
    cout<<"Tossing a coin\n";

    random_device rd;
    mt19937 gen(rd());

    bernoulli_distribution dist(0.5);
    int count  = 0;
    for(int i = 1 ; i <=3;i++){
        cout<<"Round"<<i<<": ";
        if(dist(gen) == false){
            cout<<"Heads\n";
            count++;
        }else{
            cout<<"Tails\n";
        }
    }
    cout<<"Heads: "<<count<<", Tails: "<<(3-count)<<endl;
    if(count >= 2){
        cout<<s<<" won\n";
    }else{
        cout<<s<<" lose\n";
    }
    return(0);
}