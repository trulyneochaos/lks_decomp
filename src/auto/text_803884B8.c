// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#include "../src/auto/dispatch_8038846C.h"
#pragma cplusplus reset

void fn_803884B8(void *self, int a, int b)
{
    typedef unsigned char *(*DispatchFn)(void *, int);
    DispatchFn *table = *(DispatchFn **)self;
    unsigned char *returned = table[9](self, a);
    if (returned != 0) {
        returned[0xe] = (b == 0);
    }
}
