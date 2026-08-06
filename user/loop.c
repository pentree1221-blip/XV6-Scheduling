#include "kernel/types.h"
#include "user/user.h"

int
main(int argc, char *argv[])
{
 
  setnice(atoi(argv[1]));
  while(1);
  
    
  // press Ctrl + A and X to force exit
  exit(0);
}