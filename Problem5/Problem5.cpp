#include <iostream>
#include "Name.h"
#include "TitledName.h"
#include "FullName.h"
using namespace std;

int main()
{
    Name * nameArray[3];
    nameArray[0] = new Name{"Object",'O',"Programming"};
    nameArray[1] = new TitledName{"Mr.","Certified",'F',"Programmer"};
    nameArray[2] = new  FullName{"Mr.","Certified",'F',"Programmer","Failed"};

    for(int i{};i < 3;++i)
    {
        nameArray[i] -> print();
    }
    return 0;
}