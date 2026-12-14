/* Test that a reference to foo@V2, where V2 is the default version
   of foo in libvers33a.so, is bound to libvers33a.so even when an
   earlier shared library, libvers33b.so, also defines foo.  */
#include "vers.h"

int
foo_v1 (void)
{
  return 1;
}

int
foo_v2 (void)
{
  return 2;
}

FUNC_SYMVER(foo_v1, foo@V1);
FUNC_SYMVER(foo_v2, foo@@V2);
