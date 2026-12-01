#include <iostream>
#include "TitledName.h"
using namespace std;
int TitledName::titlelen(const char * obj)
{
    int len{0};
    while(obj[len] != '\0')
    {
        ++len;
    }
    return len;
}

void TitledName::titlecopy(char * des,const char * src)
{
    int i{0};
    for(;src[i] != '\0';++i)
    {
        des[i] = src[i];
    }
    des[i] = '\0';
}

TitledName::TitledName(const char *tit,const char * fn,char _MI,const char* ln):Name(fn,_MI,ln)
{
    title = new char[titlelen(tit) + 1];
    titlecopy(title,tit);
}

TitledName::TitledName(const TitledName & rhs):Name(rhs)
{
    title = new char[titlelen(rhs.title) + 1];
    titlecopy(title,rhs.title);
}

TitledName::~TitledName()
{
    delete [] title;
}

void TitledName::print()const
{
    cout<<title<<' ';
    Name::print();
}

void TitledName::setTitle(const char* obj)
{
    delete [] title;
    title = new char[titlelen(obj) + 1];
    titlecopy(title,obj);
}