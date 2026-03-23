#include<iostream>
using namespace std;
int main(){
    int F,N;
    cin>>F>>N;
    int sum=0;
    cin.ignore();//To ignore the leftover newline
    for(int i=1;i<=N;i++){
        string str=" ";
        getline(cin,str);
        if(str=="TROLL")
            continue;
        sum++;
    }
    cout<<sum<<endl;
    if(F>=sum*2)
        cout<<"Lot of food";
    else if(F>=sum)
        cout<<"Just enough food";
    else
        cout<<"Not enough food";
}