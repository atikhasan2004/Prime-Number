#include<iostream>
using namespace std;
int main()
{
    int i,num=100;
    int c,total_count=0;
    int x;
    cout<<"prime numbers between 1 to 100: "<<endl;
    for(x=1;x<=num;x++)
    {
        int c=0;
        if (x==1 || x==0)
            continue;// skip this line (1 & 0)
        for (i=1;i<=x;i++)
        {
            if(x%i==0)
                c++;
        }
        if (c==2)
        {
            cout << x << " " <<endl;
            total_count++;
        }
    }
    cout << "Total prime numbers between 1 to 100 are: "<< total_count <<endl;
    return 0;
}

