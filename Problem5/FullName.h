#ifndef FULLNAME_H
#define FULLNAME_H
#include "TitledName.h"

class FullName : public TitledName
{
    private:
     char * fulln{};
     
     int fnlen(const char*);
     void fncopy(char* ,const char*);
    
    public:
     FullName(const char*,const char*,char,const char*,const char*);
     FullName(const FullName&);
     ~FullName();

     virtual void print()const;

     void setHonour(const char*);
};
#endif