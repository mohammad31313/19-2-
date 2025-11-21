#include <iostream>

using namespace std;

int main()
{int num,tedad=0,maxn=-1,countn;
cout<<"count of number:";
cin>>countn;
while(tedad<countn)
{
    cout<<"enter number"<<endl;
    cin>>num;
    if(num>maxn)
        maxn=num;
    tedad++;
}
cout<<"maximum is:"<<maxn;

    return 0;
}
