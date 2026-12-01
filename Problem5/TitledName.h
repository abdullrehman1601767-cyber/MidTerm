#ifndef TITLEDNAME_H
#define TITLEDNAME_H
#include "Name.h"

class TitledName : public Name
{
    private :
      char * title{};

      int titlelen(const char*);
      void titlecopy(char*,const char*);
    public :
      TitledName(const char*,const char* ,char,const char*);
      TitledName(const TitledName&);
      ~TitledName();

      virtual void print()const;

      void setTitle(const char*);
};
#endif