#include "vers.h"

extern int foo_v2 (void);
FUNC_SYMVER(foo_v2, foo@V2);

int
bar (void)
{
  return foo_v2 ();
}
