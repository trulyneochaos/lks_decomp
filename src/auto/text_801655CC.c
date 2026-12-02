// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_80165AF4(void *);
extern void *fn_80165650(void *, void *, int);
extern void fn_80165508(void *, unsigned int, void *);

#pragma cplusplus on
#include "src/auto/virtual_80165414.h"

extern "C" int fn_801655CC(void *a, void *b, unsigned int c, void **d)
{
    char buf[0x28];
    void *object = fn_80165AF4(a);
    if (object == 0)
        return 0;
    fn_80165650(buf, *d, 0);
    fn_80165508((*(void *(***)(void *, void *, int))object)[16](object, b, 1), (unsigned char)c, buf);
    return 1;
}
