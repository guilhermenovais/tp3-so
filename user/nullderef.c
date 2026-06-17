#include "kernel/types.h"
#include "user/user.h"

int
main(void)
{
  char *p = 0;
  *p = 'x';
  printf("FAIL: should have been killed\n");
  exit(1);
}
