#include <iostream>
#include "Name.h"
using namespace std;

int Name::namelen(const char * obj)
{
    int len{0};
    while(obj[len] != '\0')
    {
        ++len;
    }
    return len;
}

void Name::namecopy(char * des,const char * src)
{
    int i{0};
    for(;src[i] != '\0';++i)
    {
        des[i] = src[i];
    }
    des[i] = '\0';
}

Name::Name(const char * fn,char _MI,const char * ln)
{
    fname = new char[namelen(fn) + 1];
    namecopy(fname,fn);

    MI = _MI;

    lname = new char[namelen(ln) + 1];
    namecopy(lname,ln);
}

Name::Name(const Name & rhs)
{
    fname = new char[namelen(rhs.fname) + 1];
    namecopy(fname,rhs.fname);

    MI = rhs.MI;

    lname = new char[namelen(rhs.lname) + 1];
    namecopy(lname,rhs.lname);
}

Name::~Name()
{
    delete [] fname;
    delete [] lname;
}

void Name::print()const
{
    cout<<fname<<' '<<MI<<' '<<lname;
}
Name& Name::operator=(const Name& rhs)
{
    if(this != &rhs)
    {
      fname = new char[namelen(rhs.fname) + 1];
      namecopy(fname,rhs.fname);

      MI = rhs.MI;

      lname = new char[namelen(rhs.lname) + 1];
      namecopy(lname,rhs.lname);  
    }
    return *this;
}
