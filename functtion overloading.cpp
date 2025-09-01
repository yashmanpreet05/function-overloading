#include<iostream>
using namespace std;
class demo
{
    int a;
    public:
    void getdata()
    {
        cin>>a;
    }
    int show()
    {
        int aa;
        cout<<"aa="<<aa;
    }

demo operator++()
{
    a=a+1;
    return a;
}
};
int main()
{
    demo aa;
    aa.getdata();
    //bb.getdata();
    //cc=aa+bb;
    ++aa;
    aa.show();
    return 0;
}