#ifndef NAME_H
#define NAME_H
class Name
{
    private :
      char * fname{};
      char MI{};
      char *lname{};

      int namelen(const char*);
      void namecopy(char*,const char*);

    public :
      Name(const char*,char,const char*);
      Name(const Name&);
      virtual ~Name();

      virtual void print()const;

      Name& operator=(const Name&);
};
#endif