#include"own_string_header.h"
int main()
{
        String o,o1("hello"),o2("hell");
        cin>>o1>>o2;
        int c=strcmp(o1,o2);
        cout<<c<<endl;
}
