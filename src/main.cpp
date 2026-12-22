#include<bits/stdc++.h>
using namespace std;

int main(int argc,char* argv[])
{
    if(argc<2)
    {
        cout<<"Usage : fatcat <command>\n";
        return 1;
    }
    string command = argv[1];
    if(command=="--list")
    cout<<"Listing the Directory Contents\n";
    else
    cout<<"Invalid Command\n";

    return 0;
}