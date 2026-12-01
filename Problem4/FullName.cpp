#include <iostream>
#include "FullName.h"
using namespace std;

int FullName::fnlen(const char *obj)
{
    int len{0};
    while(obj[len] != '\0')
    {
        ++len;
    }
    return len;
}
void FullName::fncopy(char * des,const char * src)
{
    int i{0};
    for(;src[i] != '\0';++i)
    {
        des[i] = src[i];
    }
    des[i] = '\0';
}
FullName::FullName(const char *tit,const char * fn,char _MI,const char* ln,const char * _fulln):TitledName(tit,fn,_MI,ln)
{
    fulln = new char[fnlen(_fulln) + 1];
    fncopy(fulln,_fulln);
}

FullName::FullName(const FullName & rhs):TitledName(rhs)
{
    fulln = new char[fnlen(rhs.fulln) + 1];
    fncopy(fulln,rhs.fulln);
}

FullName::~FullName()
{
    delete [] fulln;
}

void FullName::print()const
{
    TitledName::print();
    cout<<' '<<fulln;
}

void FullName::setHonour(const char * obj)
{
    delete [] fulln;
    fulln = new char[fnlen(obj) + 1];
    fncopy(fulln,obj);
}
